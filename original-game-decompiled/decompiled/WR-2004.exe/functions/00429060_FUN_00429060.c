
/* ==== FUN_00429060 @ 00429060 ==== 
 * signature: undefined FUN_00429060(void)
 * body: 00429060-004290e0
 */

void __thiscall FUN_00429060(uint *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar4 = *param_1;
  uVar1 = 0xffffffff;
  pbVar5 = param_2;
  uVar6 = uVar4;
  if (-1 < (int)(uVar4 - 1)) {
    do {
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((*pbVar5 ^ uVar1) & 0xff) * 4);
      uVar6 = uVar6 - 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar6 != 0);
  }
  uVar6 = param_1[1];
  puVar2 = (undefined4 *)thunk_FUN_00479a60(uVar4 + 0xc);
  uVar4 = *param_1;
  pbVar5 = (byte *)(puVar2 + 2);
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pbVar5 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pbVar5 = pbVar5 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar5 = *param_2;
    param_2 = param_2 + 1;
    pbVar5 = pbVar5 + 1;
  }
  *puVar2 = *(undefined4 *)(param_1[3] + (uVar1 % uVar6) * 4);
  *(undefined4 **)(param_1[3] + (uVar1 % uVar6) * 4) = puVar2;
  puVar2[1] = param_3;
  return;
}


