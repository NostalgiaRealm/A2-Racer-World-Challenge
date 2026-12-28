
/* ==== FUN_00546bb0 @ 00546bb0 ==== 
 * signature: undefined FUN_00546bb0(void)
 * body: 00546bb0-00546d72
 */

void __thiscall FUN_00546bb0(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int local_54;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  undefined4 local_44 [9];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 uStack_e;
  undefined1 uStack_c;
  
  FUN_00546a70(param_1[0x14]);
  FUN_00475eb0(param_2);
  local_20 = *(undefined4 *)(param_2 + 0xc);
  local_50 = *(undefined4 **)(param_2 + 0x44);
  local_1c = *(undefined4 *)(param_2 + 0x10);
  iVar5 = *(int *)(param_2 + 8);
  local_18 = *(undefined4 *)(param_2 + 0x14);
  puVar4 = (undefined4 *)(param_2 + 0x18);
  puVar6 = local_44;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 0) {
    piVar1 = (int *)(iVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if ((local_48 != (undefined4 *)0x0) &&
     (iVar5 = local_48[1], local_48[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*local_48)(1);
  }
  local_48 = *(undefined4 **)(param_2 + 8);
  if (*(int *)(param_2 + 0x40) != 0) {
    piVar1 = (int *)(*(int *)(param_2 + 0x40) + 4);
    *piVar1 = *piVar1 + 1;
  }
  if ((local_54 != 0) &&
     (iVar5 = *(int *)(local_54 + 4) + -1, *(int *)(local_54 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  local_54 = *(undefined4 *)(param_2 + 0x40);
  iVar5 = *param_1;
  uStack_60 = 4;
  uStack_c = 1;
  uStack_4c = 2;
  uStack_e = 0;
  uVar2 = FUN_004cb470(local_64,param_3,param_3);
  (**(code **)(iVar5 + 0x48))(uVar2);
  FUN_0049e4c0(*(undefined4 *)(param_1[0x25] + 0x11c),1);
  FUN_004a02a0(param_1[0x1b],1);
  FUN_0049b750(param_1[0x25]);
  iVar5 = thunk_FUN_00479a60(0x48);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00547bf0(param_1,param_3);
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar4 = (undefined4 *)param_1[0xa7];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  param_1[0xa7] = iVar5;
  *(undefined1 *)(param_1[0x25] + 0x18c) = 0;
  FUN_00475e70();
  if ((local_50 != (undefined4 *)0x0) &&
     (iVar5 = local_50[1], local_50[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*local_50)(1);
  }
  if (puStack_5c != (undefined4 *)0x0) {
    iVar5 = puStack_5c[1];
    puStack_5c[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      puStack_5c[1] = -1;
      (**(code **)*puStack_5c)(1);
    }
  }
  return;
}


