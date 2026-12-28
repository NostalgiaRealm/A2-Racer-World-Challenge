
/* ==== FUN_00556740 @ 00556740 ==== 
 * signature: undefined FUN_00556740(void)
 * body: 00556740-005568b1
 */

undefined4 * __thiscall FUN_00556740(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  FUN_00558070(param_2);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar3 = param_1 + 0xc;
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x3f400000;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0x447a0000;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x3f666666;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 1;
  *(undefined1 *)((int)param_1 + 0xcb) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0xffffffff;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0;
  *param_1 = &PTR_FUN_0061d1fc;
  thunk_FUN_004825b0();
  iVar2 = FUN_00481f60();
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar3 = (undefined4 *)param_1[0x22];
  if (((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[0x22] = iVar2;
  if (param_1[0x23] != 0) {
    FUN_00401e50();
  }
  param_1[0x23] = 0;
  piVar4 = param_1 + 7;
  iVar2 = 5;
  do {
    if (*piVar4 != 0) {
      FUN_00401e50();
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 5;
  do {
    FUN_0041bb00(0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}


