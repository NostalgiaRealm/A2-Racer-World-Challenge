
/* ==== FUN_00425000 @ 00425000 ==== 
 * signature: undefined FUN_00425000(void)
 * body: 00425000-00425049
 */

void FUN_00425000(undefined4 param_1,undefined4 param_2)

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
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00425050(param_1,param_2,uVar2 | 0x80000000);
  return;
}


