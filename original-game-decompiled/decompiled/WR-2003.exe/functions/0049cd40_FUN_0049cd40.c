
/* ==== FUN_0049cd40 @ 0049cd40 ==== 
 * signature: undefined FUN_0049cd40(void)
 * body: 0049cd40-0049ceb3
 */

undefined4 * __thiscall FUN_0049cd40(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_004dcef0();
  param_1[4] = 0;
  FUN_004dcef0();
  param_1[7] = 0;
  param_1[8] = FUN_0049cec0;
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
  FUN_0047b550();
  *param_1 = &PTR_FUN_006181d0;
  if (param_2 != '\0') {
    iVar2 = FUN_00423d90(0x88);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00495a20();
    }
    param_1[0xe] = uVar3;
    iVar2 = DAT_00664d60;
    if (DAT_00664d60 == 0) {
      iVar2 = FUN_00490280();
    }
    FUN_00495cf0(1.0 / *(float *)(iVar2 + 8));
    FUN_004962a0(0,0,0xc11cf5c3);
  }
  iVar2 = FUN_00423d90(0x1c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004c0100();
  }
  param_1[0x15] = uVar3;
  iVar2 = FUN_00423d90(600);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_004825b0();
    uVar3 = FUN_0060d690(*(undefined4 *)(iVar2 + 0xc),param_3,0);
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


