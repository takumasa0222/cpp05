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
要するに最後に *this (オブジェクト自信を参照で返す)を返却することになるが、this を返してしまうと、ポインタを返すことになってしまう。これは正確にはポインタの値のコピーが返却されていることを意味する。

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

## 抽象クラス
純粋仮想関数を一つ以上持つクラスが抽象クラスになる。抽象クラス自体はインスタンス化できず、派生クラス側で純粋仮想関数を実装する必要がある。
純粋仮想関数は下記のように = 0 を記載する。

```c++
virtual void execute() const = 0;
```

抽象クラスを使用する場合、デストラクタは virtual にしておく必要がある。
これは、基底クラスのポインタ経由でオブジェクトを削除した場合でも、派生クラス側のデストラクタが正しく呼ばれるようにするためである。

## virtual キーワード
実際のオブジェクトの型に応じて呼ぶ関数を実行時に決めることを意味するキーワード
基底クラス側に付けることが基本であるが、視認性を含めて派生クラス側に付けてもいい。

### 継承時のルールおさらい ###
- virtual をつけた関数は、派生クラスで再実装できる。
- virtual だけなら、派生クラスで必ず再実装する必要はない。
- virtual ... = 0 の純粋仮想関数は、派生クラスを具体クラスにしたいなら実装が必要。
- virtual ではない関数も派生クラスに継承される。
- virtual ではない関数を派生クラスで同名定義することもできるが、ポリモーフィズムは効かない。

## cpp における乱数 ##
```c++
#include <ctime>
#include <cstdlib>

int main()
{
    std::srand(std::time(NULL));
    int randNum = std::rand();
}
```
下記にて乱数の種を設定している。
```c++
std::srand(std::time(NULL));
```
なお、srand は複数回呼ばないべきである。複数回短期間で呼ぶと同じ結果が出やすくなる。
これは、rand() は疑似乱数であり、seed の値をもとに決まった計算式で値を作成している。そのため、同じ seed からは同じ乱数列が出る。
srand() は seed を設定する関数であり、rand()が使う乱数列の開始地点を設定するという意味。
std::time(NULL)は、現在時刻を秒単位で返すため、同じ秒間で何度も呼んでも同じ値が返ってくる。

## cpp ポインタ・配列のおさらい ##

```cpp
AForm* (Intern::*functions[3])(std::string) const
```
読む順番は下記
functions[3]
→ functions は 3 個の配列
Intern::*
→ 各要素は Intern のメンバへのポインタ
(std::string)
→ そのメンバは std::string を引数に取る関数
const
→ その関数は const メンバ関数
AForm*
→ 戻り値は AForm*

```cpp
int number[3]
```
上記は int の配列

```cpp
int* pointers[3];

int a = 10;
int b = 20;
int c = 30;

int* pointersex[3] = {&a, &b, &c};
```
int* を 3 こ持つ配列

```cpp
int addOne(int n)
{
    return n + 1;
}
```
上記の関数へのポインタは下記のように示す
```
int (*func)(int);
```
-> 要素 は関数ポインター
-> int の引数をとる。
```
int (*functions[3])(int);
```
-> 3 つの要素を持つ配列
-> その各要素はポインタ
-> そのポインタは int の引数をとる。
-> functions は int を受け取り int を返す関数へのポインタを 3 つもつ配列
