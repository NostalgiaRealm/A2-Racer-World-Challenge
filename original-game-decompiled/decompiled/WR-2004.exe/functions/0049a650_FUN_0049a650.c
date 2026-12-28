
/* ==== FUN_0049a650 @ 0049a650 ==== 
 * signature: undefined FUN_0049a650(void)
 * body: 0049a650-0049a7c3
 */

undefined4 * __thiscall FUN_0049a650(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_004bdac0();
  param_1[4] = 0;
  FUN_004bdac0();
  param_1[7] = 0;
  param_1[8] = FUN_0049a7d0;
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0xbf800000;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  FUN_004791f0();
  *param_1 = &PTR_FUN_0060c1a4;
  if (param_2 != '\0') {
    iVar2 = thunk_FUN_00479a60(0x88);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00493680();
    }
    param_1[0xe] = uVar3;
    iVar2 = DAT_0065681c;
    if (DAT_0065681c == 0) {
      iVar2 = FUN_0048dfe0();
    }
    FUN_00493930(1.0 / *(float *)(iVar2 + 8));
    FUN_00493ed0(0,0,0xc11cf5c3);
  }
  iVar2 = thunk_FUN_00479a60(0x1c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004bca90();
  }
  param_1[0x15] = uVar3;
  iVar2 = thunk_FUN_00479a60(600);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00480530();
    uVar3 = FUN_00601190(*(undefined4 *)(iVar2 + 0xc),param_3,0);
  }
  param_1[0x16] = uVar3;
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return param_1;
}


