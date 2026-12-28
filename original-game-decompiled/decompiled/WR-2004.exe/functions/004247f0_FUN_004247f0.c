
/* ==== FUN_004247f0 @ 004247f0 ==== 
 * signature: undefined FUN_004247f0(void)
 * body: 004247f0-00424838
 */

void FUN_004247f0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = (byte *)&param_1;
  uVar2 = 0xffffffff;
  iVar4 = 4;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00424840(param_1,param_2,uVar2 | 0x80000000);
  return;
}


