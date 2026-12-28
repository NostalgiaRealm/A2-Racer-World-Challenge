
/* ==== FUN_004a39f0 @ 004a39f0 ==== 
 * signature: undefined FUN_004a39f0(void)
 * body: 004a39f0-004a3be2
 */

void __thiscall FUN_004a39f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *_Str;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [28];
  
  FUN_00475cf0();
  iVar4 = thunk_FUN_00479a60(0x2c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00485cc0();
  }
  piVar1 = (int *)(param_1 + 0x3c);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*piVar1 != 0) {
    piVar2 = (int *)(*piVar1 + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  *piVar1 = iVar4;
  _Str = (char *)(*(int *)(param_1 + 0x38) + 6);
  pcVar5 = _strrchr(_Str,0x5c);
  if (pcVar5 != (char *)0x0) {
    _Str = pcVar5 + 1;
  }
  pcVar5 = _strrchr(_Str,0x2f);
  if (pcVar5 != (char *)0x0) {
    _Str = pcVar5 + 1;
  }
  pcVar5 = _strrchr(_Str,0x3a);
  if (pcVar5 != (char *)0x0) {
    _Str = pcVar5 + 1;
  }
  FUN_00475d20(&PTR_DAT_00632054);
  FUN_00475d20(_Str);
  FUN_004804f0(local_28,local_20,local_1c);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00500e70(2);
  cVar3 = FUN_00486070(local_28,local_24,1);
  if (cVar3 == '\0') {
    if (*piVar1 != 0) {
      piVar2 = (int *)(*piVar1 + 4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_00401e00();
      }
    }
    *piVar1 = 0;
    FUN_00500f60();
    FUN_00475e70();
    FUN_00475e70();
    return;
  }
  FUN_00500f60();
  FUN_00475e70();
  FUN_0048b790();
  uVar6 = FUN_00404680();
  FUN_0041b5b0(uVar6);
  FUN_004a3bf0(0xb,1);
  FUN_004856d0(param_2);
  FUN_004855b0();
  if (param_2 != 0) {
    FUN_00401960();
  }
  puVar7 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar7 + 5) = 0;
    *puVar7 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar7[6] = 3;
  }
  *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfc;
  puVar7[1] = puVar7[1] + 1;
  FUN_0041b0c0(puVar7);
  FUN_00566b50();
  FUN_00475e70();
  return;
}


