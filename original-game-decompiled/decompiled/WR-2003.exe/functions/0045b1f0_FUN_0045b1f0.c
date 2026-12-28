
/* ==== FUN_0045b1f0 @ 0045b1f0 ==== 
 * signature: undefined FUN_0045b1f0(void)
 * body: 0045b1f0-0045b282
 */

uint __thiscall FUN_0045b1f0(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = __strcmpi((char *)param_2,(char *)param_3);
      return (uint)(iVar2 == 0);
    }
    if (iVar2 == 2) {
      iVar2 = FUN_0047c9e0(param_2,param_3);
      return (uint)(iVar2 == 0);
    }
  }
  while( true ) {
    bVar1 = *param_2;
    bVar3 = bVar1 < *param_3;
    if (bVar1 != *param_3) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = param_2[1];
    bVar3 = bVar1 < param_3[1];
    if (bVar1 != param_3[1]) break;
    param_2 = param_2 + 2;
    param_3 = param_3 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
}


