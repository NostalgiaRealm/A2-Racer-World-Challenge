
/* ==== FUN_004312c0 @ 004312c0 ==== 
 * signature: undefined FUN_004312c0(void)
 * body: 004312c0-0043139f
 */

void __thiscall FUN_004312c0(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar3 = FUN_00423910(uVar2);
  if (iVar3 == 0) {
    FUN_00553760(s_insert_active_float__tried_to_in_0062ec20);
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
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((bVar1 ^ uVar5) & 0xff) * 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_004246a0(param_2,uVar5 | 0x80000000);
  if (iVar3 != 0) {
    FUN_00553760(s_insert_active_float__name___s__a_0062ebdc,uVar2);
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
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((bVar1 ^ uVar5) & 0xff) * 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00424500(param_2,uVar5 | 0x80000000);
  *(undefined4 *)(param_2 + 0x14) = param_1;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  return;
}


