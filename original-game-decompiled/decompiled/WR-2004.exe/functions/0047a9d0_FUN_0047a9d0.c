
/* ==== FUN_0047a9d0 @ 0047a9d0 ==== 
 * signature: undefined FUN_0047a9d0(void)
 * body: 0047a9d0-0047aa37
 */

int FUN_0047a9d0(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == (byte *)0x0) {
    return -(uint)(param_2 != (byte *)0x0);
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 == 0) {
    iVar2 = __strcmpi((char *)param_1,(char *)param_2);
    return iVar2;
  }
  while( true ) {
    bVar1 = *param_1;
    bVar3 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar3 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}


