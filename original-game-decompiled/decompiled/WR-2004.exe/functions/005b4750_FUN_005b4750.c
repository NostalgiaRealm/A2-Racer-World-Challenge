
/* ==== FUN_005b4750 @ 005b4750 ==== 
 * signature: undefined FUN_005b4750(void)
 * body: 005b4750-005b48a6
 */

undefined4 FUN_005b4750(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) == 0x20) {
    if ((param_2[1] & 0x100U) == 0) {
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x54) != 0x10) {
      return 1;
    }
    if ((param_2[1] & 0x400U) == 0) {
      return 1;
    }
  }
  local_c = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760 |
            1 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  local_10 = 8;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 2;
  local_8 = 0;
  FUN_005b73c0(param_1 + 0x48);
  iVar1 = *param_2;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x2c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00572400();
    puVar5[10] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
  }
  *puVar5 = uVar3;
  puVar5[1] = uVar2;
  puVar5[10] = local_4;
  FUN_0056a940(&local_24);
  piVar4 = *(int **)(iVar1 + 0x18);
  puVar6 = (undefined4 *)FUN_004799e0(0xc);
  *puVar6 = puVar5;
  puVar6[1] = 0;
  puVar6[2] = piVar4[2];
  if (piVar4[2] == 0) {
    piVar4[1] = (int)puVar6;
    piVar4[2] = (int)puVar6;
    *piVar4 = *piVar4 + 1;
    return 1;
  }
  *(undefined4 **)(piVar4[2] + 4) = puVar6;
  piVar4[2] = (int)puVar6;
  *piVar4 = *piVar4 + 1;
  return 1;
}


