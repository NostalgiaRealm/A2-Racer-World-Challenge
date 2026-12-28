
/* ==== FUN_0058c160 @ 0058c160 ==== 
 * signature: undefined FUN_0058c160(void)
 * body: 0058c160-0058c2d8
 */

void __fastcall FUN_0058c160(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_00658748;
  if (DAT_00658748 != 0) {
    *(int *)(DAT_00658748 + 4) = *(int *)(DAT_00658748 + 4) + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 8) = iVar3;
  iVar3 = DAT_0065846c;
  if (DAT_0065846c != 0) {
    *(int *)(DAT_0065846c + 4) = *(int *)(DAT_0065846c + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0xc) = iVar3;
  iVar3 = DAT_00658624;
  if (DAT_00658624 != 0) {
    *(int *)(DAT_00658624 + 4) = *(int *)(DAT_00658624 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x10) = iVar3;
  iVar3 = DAT_00658898;
  if (DAT_00658898 != 0) {
    *(int *)(DAT_00658898 + 4) = *(int *)(DAT_00658898 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x14) = iVar3;
  iVar3 = DAT_006584f8;
  if (DAT_006584f8 != 0) {
    *(int *)(DAT_006584f8 + 4) = *(int *)(DAT_006584f8 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x18) = iVar3;
  iVar3 = DAT_006584fc;
  if (DAT_006584fc != 0) {
    *(int *)(DAT_006584fc + 4) = *(int *)(DAT_006584fc + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x1c) = iVar3;
  iVar3 = DAT_00658a38;
  if (DAT_00658a38 != 0) {
    *(int *)(DAT_00658a38 + 4) = *(int *)(DAT_00658a38 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x20) = iVar3;
  iVar3 = DAT_0065856c;
  if (DAT_0065856c != 0) {
    *(int *)(DAT_0065856c + 4) = *(int *)(DAT_0065856c + 4) + 1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x24) = iVar3;
  iVar3 = DAT_00658c88;
  if (DAT_00658c88 != 0) {
    *(int *)(DAT_00658c88 + 4) = *(int *)(DAT_00658c88 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x28) = iVar3;
  iVar3 = DAT_006583b8;
  if (DAT_006583b8 != 0) {
    *(int *)(DAT_006583b8 + 4) = *(int *)(DAT_006583b8 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  iVar3 = DAT_00658450;
  if (DAT_00658450 != 0) {
    *(int *)(DAT_00658450 + 4) = *(int *)(DAT_00658450 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x30) = iVar3;
  iVar3 = DAT_006585d4;
  if (DAT_006585d4 != 0) {
    *(int *)(DAT_006585d4 + 4) = *(int *)(DAT_006585d4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x34) = iVar3;
  iVar3 = DAT_00658400;
  if (DAT_00658400 != 0) {
    *(int *)(DAT_00658400 + 4) = *(int *)(DAT_00658400 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x38) = iVar3;
  return;
}


