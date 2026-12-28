
/* ==== FUN_004a5ec0 @ 004a5ec0 ==== 
 * signature: undefined FUN_004a5ec0(void)
 * body: 004a5ec0-004a6082
 */

void __fastcall FUN_004a5ec0(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 extraout_ECX;
  char *_Str;
  undefined4 uVar8;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f20();
  iVar4 = FUN_00423d90(0x2c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00487da0();
  }
  piVar1 = (int *)(param_1 + 0x3c);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*piVar1 != 0) {
    piVar2 = (int *)(*piVar1 + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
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
  FUN_00477f50(&PTR_DAT_00640344);
  FUN_00477f50(_Str);
  FUN_00482570(local_10,local_8,local_4);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00505970(2);
  cVar3 = FUN_004880d0(local_10,local_c,1);
  if (cVar3 == '\0') {
    if (*piVar1 != 0) {
      piVar2 = (int *)(*piVar1 + 4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_004f4230();
      }
    }
    *piVar1 = 0;
    FUN_00505a60();
    FUN_004780a0();
  }
  else {
    FUN_00505a60();
    FUN_004780a0();
    FUN_004e1fc0(0xb,1);
    uVar6 = FUN_00404790();
    uVar8 = extraout_ECX;
    FUN_0041b670(uVar6);
    FUN_004a6090(uVar8);
    puVar7 = (undefined4 *)FUN_0047bb40(0x1c);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_0058f450();
      *(undefined2 *)(puVar7 + 5) = 0;
      *puVar7 = &PTR_FUN_00614830;
      FUN_00407c60(1,0);
      FUN_00407c60(1,1);
      puVar7[6] = 3;
    }
    *(ushort *)(puVar7 + 5) = *(ushort *)(puVar7 + 5) & 0xfffc;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    FUN_0041b6b0(puVar7);
    FUN_0056c210();
  }
  FUN_004780a0();
  return;
}


