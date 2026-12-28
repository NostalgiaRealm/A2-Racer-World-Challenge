
/* ==== FUN_00424bb0 @ 00424bb0 ==== 
 * signature: undefined FUN_00424bb0(void)
 * body: 00424bb0-00424be3
 */

uint FUN_00424bb0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0xffffffff;
  iVar3 = 0x14;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar2 | 0x80000000;
}


