# C++98-03 Study Kit

C++11 より前の C++ をざっくり押さえるためのミニ教材です。
主に `C++98` と `C++03` の範囲を対象にしています。

## 目的

- C++11 以前の典型的な書き方を知る
- C++11 以降で何が改善されたか比較できるようにする
- 古い資料や既存コードを読むための基礎を作る

## ざっくり要約

### C++11 より前の世界観

- 型推論は基本的に無く、型名を明示して書く
- lambda は無く、関数ポインタか関数オブジェクトを使う
- move semantics は無く、コピー中心
- `unique_ptr` は無く、生ポインタや `auto_ptr` が使われていた
- range-based for は無く、iterator を明示して走査する
- `nullptr` は無く、`0` や `NULL` を使う
- 標準並行処理は無く、スレッドは処理系依存

### 学ぶ価値

- 古いコードの読み方が分かる
- C++11 以降の改善点がはっきり見える
- RAII, STL, テンプレート, 仮想関数など今も残る基礎が理解できる

## 構成

- `src/basics.cpp`
  - 型明示
  - `typedef`
  - iterator ベースのループ
  - 関数ポインタ
- `src/classes_and_raii.cpp`
  - クラス
  - コンストラクタ / デストラクタ
  - コピーコンストラクタ
  - 代入演算子
  - RAII
- `src/templates_and_stl.cpp`
  - 関数テンプレート
  - クラステンプレート
  - functor
  - STL algorithm
- `src/polymorphism_and_errors.cpp`
  - 継承
  - 仮想関数
  - 例外
  - `auto_ptr`

## ビルド

```bash
cd /Users/naoki/work_cpp/cpp98_03_study
mkdir -p build
cd build
cmake ..
cmake --build .
```

## 実行

```bash
./basics_demo
./classes_and_raii_demo
./templates_and_stl_demo
./polymorphism_and_errors_demo
```

## 読む順番

1. `basics.cpp`
2. `classes_and_raii.cpp`
3. `templates_and_stl.cpp`
4. `polymorphism_and_errors.cpp`

## C++11 以降と比較する観点

- `typedef` と `using`
- iterator ループと range-based for
- functor と lambda
- 生ポインタ / `auto_ptr` と `unique_ptr`
- コピー中心設計と move semantics
- 手動での型記述と `auto`
- 仮想関数中心の多態と、テンプレートや `variant` を使う設計
