## 課題要件
Please note that exception classes do not have to be designed in
Orthodox Canonical Form. However, every other class must follow it

A Bureaucrat must have:
• Aconstant name.
• Agrade that ranges from 1 (highest possible grade) to 150 (lowest possible grade).

## Const の位置と関係性
* の前に const を付けた場合は、point を指している先が不変になる
* の後に const を付けた場合はポインタ変数そのものが不変になる
```cpp
int value = 42;
const int* p = &value;
p = &value; // OK 
*p = 10;  // NG

int* const p2 = &value;
p2 = &value; //NG
*p2 = 10; // OK
```

```cpp
const Bureaucrat& source
```
これは、source という参照を渡して、Bureaucrat を変更できない = 参照元を変更することが出来ないという意味。
参照を渡しているので、値をコピーする必要がない。

### const メンバ関数
引き数の後に const が明記されたメンバ関数のこと
```cpp
private: 
    int test = 10;
public
void output() const {
    std::cout << test << std::endl
}
```
上記の場合、関数内でメンバ変数の書き換えが出来なくなる。

戻り値に const がつく場合
```cpp
private: 
    std::string _name;
public
std::string getName() const {
    return _name;
}
```
このパターンは、有効。_name の中身を変更できないようにしている。

```cpp
private: 
    std::string _name;
public
const std::string getName() const {
    return _name;
}
```
上記のパターンはあまり有効ではない。なぜなら、戻り値は、const になっているが、_name はコピーされた値であるから、戻り値に対して変更を加えてもインスタンスのメンバに対して変更が発生するわけではない。

```cpp
private: 
    std::string _name;
public
const std::string& getName() const {
    return _name;
}
```
上記は意味がある。上記は参照を返しているので、戻り値に対しても変更が発生しないようにすべきである。

## string クラスについて
std::string クラス 文字配列のラッパクラス

## The Orthodox Canonical class form とは
The Orthodox Canonical Class Form には下記が必要
- A default constructor
- A copy constructor
- An assignment operator
- A destructor

## 代入演算子
一般には演算子のオーバーロード。これを使用することにより、インスタンスを互いに代入することが出来る。 C の構造体の場合、代入は source から destination へのビットのコピーとして定義される。
参照パラメータを使用することで、値パラメータの場合にコピーで生じるオーバーヘッドなしに組み込み型と同じ構文を使ってクラスを代入することが出来る。
インスタンスが別のインスタンスを持つ場合、

## コピーコンストラクタ
コピーコンストラクタは新しく作るオブジェクトを既存のオブジェクトから初期化するもの。
このため、基本的に source と 新しく作られるオブジェクトが同じことはないので、this と source の比較は行わずに作成しても問題ない。


## 出力演算子のオーバーロード
```(cpp)
std::ostream& operator<<(std::ostream& os, const Bureaucrat& source);
```
std::ostream& は関数の戻り値。 std::ostream は std::cout やファイル出力などの出力先を表す型。何かを出力するための通り道。
std::cout << Bob の場合
operator<< が呼ばれる際に、引き数の os に cout が代入される。そして、返り値として、cout の参照値が返される。すなわち、すべて同じ std::ostream オブジェクトが参照される。
戻り値に const をつけない理由は、出力先ストリームを変更可能な参照として返すため。

## 例外
what() は例外の内容を説明するメッセージを返す関数
std::exceptoin に、下記の仮想関数がある
virtual const char* what() const throw();
what() const はこの関数はオブジェクトの中身を変更しないことを意味する。
最後の throw() はこの関数は例外を投げないことを意味する。