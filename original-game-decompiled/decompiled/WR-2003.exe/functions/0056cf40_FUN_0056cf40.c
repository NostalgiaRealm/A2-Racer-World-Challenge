
/* ==== FUN_0056cf40 @ 0056cf40 ==== 
 * signature: undefined FUN_0056cf40(void)
 * body: 0056cf40-0056cfa9
 */

uint __thiscall FUN_0056cf40(uint param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  
  if ((param_2 == (byte *)0x0) || (pbVar2 = *(byte **)(param_1 + 8), pbVar2 == (byte *)0x0)) {
    return 0;
  }
  while( true ) {
    bVar1 = *param_2;
    bVar3 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) break;
    if (bVar1 == 0) {
      return param_1;
    }
    bVar1 = param_2[1];
    bVar3 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) break;
    param_2 = param_2 + 2;
    pbVar2 = pbVar2 + 2;
    if (bVar1 == 0) {
      return param_1;
    }
  }
  return (1 - bVar3 != (uint)(bVar3 != 0)) - 1 & param_1;
}


