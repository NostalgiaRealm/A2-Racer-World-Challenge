
/* ==== FUN_0044cf30 @ 0044cf30 ==== 
 * signature: undefined FUN_0044cf30(void)
 * body: 0044cf30-0044d13b
 */

undefined4 * __thiscall FUN_0044cf30(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  local_10 = param_1;
  puVar2 = (undefined4 *)FUN_00423d90(0x50);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_005a4300();
    puVar2[0x11] = 0;
    *puVar2 = &PTR_FUN_00615a20;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x12] = 0xffffffff;
    *(undefined1 *)(puVar2 + 0xb) = 0;
  }
  FUN_005a4840(puVar2,param_2);
  iVar4 = *(int *)(param_1 + 0x44);
  local_18 = 0;
  local_14 = 0;
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0x10);
    local_c = uVar5;
    if (*(int *)(iVar4 + 8) != 0) {
      FUN_00449080(2,uVar5,*(undefined4 *)(iVar4 + 0xc),*(int *)(iVar4 + 8),param_2,&local_14,
                   &local_18);
      local_8 = local_18;
      local_4 = local_14;
      if (puVar2[0x11] == 0) {
        puVar3 = (undefined4 *)FUN_00423d90(0x2c);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_0058eef0();
          *puVar3 = &PTR_FUN_00615a78;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[6] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[10] = 0;
        }
        FUN_004e1fd0(puVar3);
        uVar5 = local_c;
      }
      FUN_0044d5b0(local_4,local_8,uVar5);
      puVar2[0xe] = 0;
      FUN_0044cc90();
    }
  }
  iVar4 = *(int *)(local_10 + 0x44);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    if (*(int *)(iVar4 + 0x14) != 0) {
      FUN_00449080(1,uVar5,*(undefined4 *)(iVar4 + 0x18),*(int *)(iVar4 + 0x14),param_2,&local_14,
                   &local_18);
      local_4 = local_18;
      local_8 = local_14;
      if (puVar2[0x11] == 0) {
        iVar4 = FUN_00423d90(0x2c);
        if (iVar4 == 0) {
          param_2 = 0;
        }
        else {
          param_2 = FUN_0044d4d0();
        }
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        if (puVar2[0x11] != 0) {
          FUN_004019a0();
        }
        puVar2[0x11] = param_2;
      }
      FUN_0044d640(local_8,local_4,uVar5);
      puVar2[0xf] = 0;
      FUN_0044cc90();
    }
  }
  iVar4 = *(int *)(local_10 + 0x44);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0x28);
    if (*(int *)(iVar4 + 0x20) != 0) {
      FUN_00449080(0,uVar5,*(undefined4 *)(iVar4 + 0x24),*(int *)(iVar4 + 0x20),uVar1,&local_14,
                   &local_18);
      FUN_0044cbd0(local_14,local_18,uVar5,1);
    }
  }
  return puVar2;
}


