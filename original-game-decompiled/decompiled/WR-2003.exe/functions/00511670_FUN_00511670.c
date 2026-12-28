
/* ==== FUN_00511670 @ 00511670 ==== 
 * signature: undefined FUN_00511670(void)
 * body: 00511670-005116f1
 */

void __thiscall FUN_00511670(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1[10] + 0x4c);
  param_1[0x39] = iVar1;
  if ((char)param_1[0x3a] == '\0') {
    param_1[0x38] = iVar1;
  }
  *(undefined1 *)(param_1 + 0x3a) = 1;
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    iVar1 = *param_1;
    uVar2 = FUN_00477f50(s_Collide_006422f8);
    (**(code **)(iVar1 + 0x34))(0,uVar2);
    FUN_004780a0();
  }
  if (param_1[0x35] != 0) {
    FUN_00517d00();
  }
  if (-1 < param_1[0x27]) {
    FUN_005121a0(param_2);
  }
  return;
}


