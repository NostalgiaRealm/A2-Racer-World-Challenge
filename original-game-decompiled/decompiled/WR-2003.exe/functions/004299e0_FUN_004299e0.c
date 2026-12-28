
/* ==== FUN_004299e0 @ 004299e0 ==== 
 * signature: undefined FUN_004299e0(void)
 * body: 004299e0-00429a5a
 */

void __thiscall FUN_004299e0(uint *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar4 = *param_1;
  uVar1 = 0xffffffff;
  uVar5 = uVar4;
  pbVar6 = param_2;
  if (-1 < (int)(uVar4 - 1)) {
    do {
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0063be14 + ((*pbVar6 ^ uVar1) & 0xff) * 4);
      uVar5 = uVar5 - 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar5 != 0);
  }
  uVar5 = param_1[1];
  puVar2 = (undefined4 *)FUN_00423d90(uVar4 + 0xc);
  uVar4 = *param_1;
  pbVar6 = (byte *)(puVar2 + 2);
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pbVar6 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pbVar6 = pbVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar6 = *param_2;
    param_2 = param_2 + 1;
    pbVar6 = pbVar6 + 1;
  }
  *puVar2 = *(undefined4 *)(param_1[3] + (uVar1 % uVar5) * 4);
  *(undefined4 **)(param_1[3] + (uVar1 % uVar5) * 4) = puVar2;
  puVar2[1] = param_3;
  return;
}


