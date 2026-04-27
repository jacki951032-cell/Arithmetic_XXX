# Git push assignment structure
_Exported on 4/27/2026 at 14:38:27 GMT+9 from Cursor (3.2.11)_

---

**User**

다음 과제 내용을 구조적으로 정리해 주세요.
과제:- Arithmetic Git Push하기- Repository 이름: Arithmetic_XX (예: Arithmetic_01)- Author, Reviewer 이름을 description에 포함- main 브랜치에서 commit 후 push
정리 항목:
1. 수행 절차
2. 명명 규칙
3. 필수 제출 요소
4. 실수하기 쉬운 부분

---

**Cursor**

## 과제 구조 정리

### 1) 수행 절차
- `Arithmetic_XX` 형식으로 원격 저장소(Repository)를 생성한다. (`XX`는 본인 번호)
- 로컬 프로젝트를 해당 저장소와 연결한다.
- `main` 브랜치에서 작업 내용을 커밋한다.
- 커밋한 내용을 원격 `main` 브랜치로 `push`한다.
- 저장소 `description`에 `Author`와 `Reviewer` 이름을 포함했는지 확인한다.
- 최종적으로 원격 저장소에서 커밋/브랜치/설명이 반영되었는지 검증한다.

### 2) 명명 규칙
- **Repository 이름**: `Arithmetic_XX`
  - 예시: `Arithmetic_01`, `Arithmetic_12`
- **브랜치**: `main` 브랜치만 사용(과제 요구사항 기준)
- **설명(description)**: `Author: 이름, Reviewer: 이름`처럼 두 역할이 명확히 드러나게 작성

### 3) 필수 제출 요소
- `Arithmetic_XX` 이름 규칙을 지킨 저장소
- 저장소 `description`에 `Author`, `Reviewer` 이름 포함
- `main` 브랜치에서 생성된 커밋 이력
- 원격 저장소로 `push` 완료된 상태

### 4) 실수하기 쉬운 부분
- 저장소 이름 오기입 (`Arithmetic_XX` 형식 미준수)
- `description`에 Author/Reviewer 중 한 명 누락
- `main`이 아닌 다른 브랜치에서 커밋/푸시
- 로컬 커밋만 하고 원격 `push`를 누락
- 원격 저장소에서 반영 여부 확인 없이 제출

원하시면 제출 직전 확인용 체크리스트(한 줄 점검표)로도 만들어드릴게요.

---

**User**

위는 취소하고 아래로 다시 부탁해

---

**Cursor**

좋아요. 이전 내용은 취소하고 새 기준으로 다시 정리해드릴게요.  
`아래`에 넣으려던 과제 내용을 그대로 붙여주세요. 바로 구조적으로 정리하겠습니다.

---

**User**

다음 과제 내용을 구조적으로 정리해 주세요.

과제:
- Arithmetic Git Push하기
- Repository 이름: Arithmetic_XX (예: Arithmetic_01)
- Author, Reviewer 이름을 description에 포함
- main 브랜치에서 commit 후 push

정리 항목:
1. 수행 절차
2. 명명 규칙
3. 필수 제출 요소
4. 실수하기 쉬운 부분

---

**Cursor**

## 과제 개요
- 과제명: `Arithmetic Git Push하기`
- 핵심 요구:
  - 저장소 이름을 `Arithmetic_XX` 형식으로 생성
  - 저장소 설명(`description`)에 `Author`, `Reviewer` 이름 포함
  - `main` 브랜치에서 커밋 후 푸시

## 1. 수행 절차
- 원격 저장소를 `Arithmetic_XX` 이름으로 생성한다.
- 로컬 프로젝트를 저장소와 연결한다.
- 작업 파일을 준비하고 변경사항을 커밋한다.
- `main` 브랜치에서 원격 저장소로 `push`한다.
- 저장소 `description`에 `Author`, `Reviewer`가 정확히 기입됐는지 확인한다.
- 원격 저장소에서 최종 반영 상태(커밋, 브랜치, 설명)를 검증한다.

## 2. 명명 규칙
- **Repository 이름 형식**: `Arithmetic_XX`
  - `XX`는 2자리 번호 사용 권장 (예: `01`, `02`, `10`)
  - 예시: `Arithmetic_01`
- **브랜치**: `main` 브랜치 사용
- **description 형식 예시**:
  - `Author: 홍길동, Reviewer: 김철수`

## 3. 필수 제출 요소
- 이름 규칙을 지킨 원격 저장소 (`Arithmetic_XX`)
- `description` 내 `Author`와 `Reviewer` 이름
- `main` 브랜치 커밋 이력
- `main` 브랜치로 `push` 완료된 상태

## 4. 실수하기 쉬운 부분
- 저장소 이름 오타 또는 형식 불일치 (`Arithmetic_XX` 미준수)
- `description`에 Author/Reviewer 중 1명 누락
- `main`이 아닌 다른 브랜치에서 커밋/푸시
- 로컬 커밋만 하고 원격 `push`를 하지 않음
- 제출 전 원격 저장소 반영 여부를 확인하지 않음

원하면 이걸 바로 제출 가능한 **체크리스트 버전(체크박스 형태)**으로 바꿔드릴게요.

---

**User**

Report 폴더를 만들어서 지금 분석한 내용을 보고서로 내보내줘

---

**Cursor**

요청하신 대로 작업공간에 `Report` 폴더를 만들고, 방금 정리한 과제 분석 내용을 보고서 파일로 저장하겠습니다. 먼저 현재 디렉터리 상태를 확인한 뒤 폴더/파일을 생성할게요.

이제 `Report` 폴더 안에 제출용 보고서 파일을 생성해서, 수행 절차/명명 규칙/필수 요소/실수 포인트를 구조적으로 담겠습니다.

`Report` 폴더를 생성하고 보고서를 내보냈습니다.

- 생성 폴더: `Report`
- 생성 파일: `Report/Arithmetic_GitPush_Report.md`
- 포함 내용:
  - 수행 절차
  - 명명 규칙
  - 필수 제출 요소
  - 실수하기 쉬운 부분
  - 제출 전 체크리스트

원하시면 같은 내용을 `docx` 형식으로도 맞춰서 작성할 수 있게 텍스트 스타일(표지/목차 포함)로 재구성해드릴게요.

