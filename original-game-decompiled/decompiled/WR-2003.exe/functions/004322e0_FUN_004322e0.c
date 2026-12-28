
/* ==== FUN_004322e0 @ 004322e0 ==== 
 * signature: undefined FUN_004322e0(void)
 * body: 004322e0-00432346
 */

void FUN_004322e0(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar6 = *(byte **)(param_1 + 4);
  uVar3 = 0xffffffff;
  uVar5 = 0xffffffff;
  pbVar7 = pbVar6;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  iVar4 = ~uVar3 - 1;
  if (-1 < (int)(~uVar3 - 2)) {
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar5) & 0xff) * 4);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar2 = (undefined4 *)FUN_00424db0(param_1,uVar5 | 0x80000000);
  iVar4 = puVar2[2];
  puVar2[2] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  return;
}


