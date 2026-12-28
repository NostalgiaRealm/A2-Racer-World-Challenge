
/* ==== FUN_00432180 @ 00432180 ==== 
 * signature: undefined FUN_00432180(void)
 * body: 00432180-00432267
 */

void __thiscall FUN_00432180(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar3 = FUN_004240c0(uVar2);
  if (iVar3 == 0) {
    FUN_005592b0(s_insert_active_int__tried_to_inse_0063ce04);
    return;
  }
  pbVar6 = *(byte **)(param_2 + 4);
  uVar4 = 0xffffffff;
  uVar5 = 0xffffffff;
  pbVar7 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  iVar3 = ~uVar4 - 1;
  if (-1 < (int)(~uVar4 - 2)) {
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar5) & 0xff) * 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_00424eb0(param_2,uVar5 | 0x80000000);
  if (iVar3 != 0) {
    FUN_005592b0(s_insert_active_int__name___s__alr_0063cdc8,uVar2);
    return;
  }
  pbVar6 = *(byte **)(param_2 + 4);
  uVar4 = 0xffffffff;
  uVar5 = 0xffffffff;
  pbVar7 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  iVar3 = ~uVar4 - 1;
  if (-1 < (int)(~uVar4 - 2)) {
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar5) & 0xff) * 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00424d00(param_2,uVar5 | 0x80000000);
  *(undefined4 *)(param_2 + 0x14) = param_1;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
  return;
}


