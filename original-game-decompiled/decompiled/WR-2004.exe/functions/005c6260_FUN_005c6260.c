
/* ==== FUN_005c6260 @ 005c6260 ==== 
 * signature: undefined FUN_005c6260(void)
 * body: 005c6260-005c6430
 */

void __thiscall
FUN_005c6260(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_100 [64];
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  if (param_2 == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_00432a20(local_c0);
  }
  if (param_7 == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_00432a20(local_100);
  }
  FUN_0041f2e0(local_c0,local_80);
  if ((param_4 == 0) && (param_3 == (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    goto LAB_005c6347;
  }
  *(int *)(param_1 + 0x48) = param_1 + 8;
  if (param_4 == 0) {
    FUN_0041ed40();
  }
  else {
    if ((param_6 == 2) || (param_5 == 2)) {
      uVar2 = 2;
    }
    else {
      if ((param_6 != 1) && (param_5 != 1)) {
        FUN_0041ed40();
        goto LAB_005c6323;
      }
      uVar2 = 0;
    }
    FUN_0041ed60(param_4,uVar2);
  }
LAB_005c6323:
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    uVar2 = param_3[1];
    uVar1 = param_3[2];
    *(undefined4 *)(param_1 + 0x38) = *param_3;
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
LAB_005c6347:
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (param_8 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  else {
    *(int *)(param_1 + 0xc4) = param_1 + 0x84;
    FUN_0041f1f0(*(undefined4 *)(param_1 + 0x48),local_40);
    FUN_0041f1f0(param_8,*(undefined4 *)(param_1 + 0xc4));
  }
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0x80) = param_7;
  *(uint *)(param_1 + 0xd4) = (uint)(0 < param_5);
  *(uint *)(param_1 + 0xd8) = (uint)(param_5 != 1 && -1 < param_5 + -1);
  *(uint *)(param_1 + 0xdc) = (uint)(param_5 + -1 != 1 && -1 < param_5 + -2);
  *(uint *)(param_1 + 0xe0) = (uint)(0 < param_6);
  *(uint *)(param_1 + 0xe4) = (uint)(param_6 != 1 && -1 < param_6 + -1);
  *(uint *)(param_1 + 0xe8) = (uint)(param_6 + -1 != 1 && -1 < param_6 + -2);
  return;
}


