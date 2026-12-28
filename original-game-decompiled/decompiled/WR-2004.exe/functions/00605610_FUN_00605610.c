
/* ==== FUN_00605610 @ 00605610 ==== 
 * signature: undefined FUN_00605610(void)
 * body: 00605610-0060578d
 */

undefined4 * __fastcall FUN_00605610(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_00565040();
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0061477c;
  iVar4 = FUN_004799e0(0x3c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0058c0b0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  param_1[3] = iVar4;
  piVar5 = (int *)FUN_004799e0(0x20);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00407b90();
    *piVar5 = (int)&PTR_FUN_006088a8;
    piVar5[6] = 0;
    piVar5[7] = 1;
  }
  piVar5[6] = 0;
  piVar5[7] = 0;
  iVar4 = param_1[3];
  iVar6 = (**(code **)(*piVar5 + 0x2c))();
  piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
  piVar5[1] = piVar5[1] + 1;
  if (*piVar2 != 0) {
    FUN_00401960();
  }
  *piVar2 = (int)piVar5;
  iVar4 = FUN_004799e0(0x5c);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0057d6e0();
  }
  piVar5[0x10] = 0x3e800000;
  piVar5[0x11] = 0x3e800000;
  piVar5[0x12] = 0x3e800000;
  piVar5[0x14] = 0x3e800000;
  piVar5[0x15] = piVar5[0x15] + 2;
  iVar4 = param_1[3];
  iVar6 = (**(code **)(*piVar5 + 0x2c))();
  piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
  piVar5[1] = piVar5[1] + 1;
  if (*piVar2 != 0) {
    FUN_00401960();
  }
  *piVar2 = (int)piVar5;
  piVar5 = (int *)thunk_FUN_00479a60(0x18);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(piVar5 + 5) = 0;
    *piVar5 = (int)&PTR_FUN_0061346c;
    FUN_0045e3b0(1,0);
  }
  *(byte *)(piVar5 + 5) = *(byte *)(piVar5 + 5) & 0xfe;
  iVar4 = param_1[3];
  iVar6 = (**(code **)(*piVar5 + 0x2c))();
  piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
  piVar5[1] = piVar5[1] + 1;
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar2 = (int)piVar5;
  return param_1;
}


