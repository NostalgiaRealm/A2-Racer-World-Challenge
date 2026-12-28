
/* ==== FUN_005e89e0 @ 005e89e0 ==== 
 * signature: undefined FUN_005e89e0(void)
 * body: 005e89e0-005e8a11
 */

uint FUN_005e89e0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0xffffffff;
  iVar3 = 0xc;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar2 | 0x80000000;
}


