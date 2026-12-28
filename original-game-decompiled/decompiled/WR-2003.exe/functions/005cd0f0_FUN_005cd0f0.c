
/* ==== FUN_005cd0f0 @ 005cd0f0 ==== 
 * signature: undefined FUN_005cd0f0(void)
 * body: 005cd0f0-005cd2dd
 */

undefined4 __fastcall FUN_005cd0f0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_9;
  uint local_8;
  undefined4 local_4;
  
  if ((uint)param_1[param_1[399] + 0x186] < 2) {
    FUN_005cd690();
    if (param_1[0x185] != 0) {
      FUN_005c8e60(param_1[*(int *)(param_1[param_1[0x185] + 0x17c] + 0x5c) + 0x113]);
    }
    iVar1 = param_1[0x185];
    local_4 = CONCAT31(local_4._1_3_,*(undefined1 *)((undefined4 *)param_1[iVar1 + 0x17c] + 0x18));
    iVar3 = FUN_005cab80(0xffffffff,*(undefined4 *)param_1[iVar1 + 0x17c],param_1 + 0x122,&local_9,
                         &local_8);
    if (local_9 != '\0') {
      (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,0,iVar3);
    }
    if (iVar3 != 0) {
      FUN_005cd2e0(0,iVar1);
      FUN_005ce760(local_8,1,0,iVar1);
      FUN_005ce6b0(0,iVar1);
    }
    FUN_005cd740(param_1[0x3e],param_1[0x122] != 0,local_4);
    param_1[0x185] = param_1[0x185] + 1;
  }
  else {
    if (param_1[0x185] != 0) {
      FUN_005c8e60(param_1[*(int *)(param_1[param_1[0x185] + 0x17c] + 0x5c) + 0x113]);
    }
    iVar1 = param_1[0x185];
    if ((*(char *)(param_1[iVar1 + 0x17c] + 0x60) != '\0') ||
       (local_8 = local_8 & 0xffffff00, *(char *)(param_1[iVar1 + 0x17d] + 0x60) != '\0')) {
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    FUN_005cd5b0(*(undefined4 *)(param_1[iVar1 + 0x17d] + 0x5c));
    FUN_005cd3d0(param_1[0x185],param_1[0x185] + 1);
    uVar2 = local_8;
    if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
      FUN_005cd740(param_1[0x3e],param_1[0x122] != 0,local_8);
      param_1[0x185] = param_1[0x185] + 2;
    }
    else {
      FUN_005cd740(0,param_1[0x122] != 0,local_8);
      FUN_005cd4f0(param_1[0x3e],uVar2);
      param_1[0x185] = param_1[0x185] + 2;
    }
  }
  param_1[399] = param_1[399] + 1;
  return CONCAT31((int3)((uint)param_1[0x185] >> 8),(uint)param_1[0x185] < (uint)param_1[0x184]);
}


