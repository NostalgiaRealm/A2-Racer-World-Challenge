
/* ==== FUN_0047ec60 @ 0047ec60 ==== 
 * signature: undefined FUN_0047ec60(void)
 * body: 0047ec60-0047ed25
 */

int __thiscall FUN_0047ec60(undefined4 param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 & 3) == 0) {
    uVar3 = param_2 >> 2;
  }
  else {
    uVar3 = (param_2 >> 2) + 1;
  }
  if (uVar3 * 4 < 0x2d) {
    iVar2 = FUN_0047f860(uVar3);
    if (iVar2 == 0) {
      FUN_0047f930(param_1,param_4);
      iVar2 = FUN_0047f860(uVar3);
      if (iVar2 == 0) {
        *param_3 = 0;
        return 0;
      }
    }
    *param_3 = uVar3 * 4;
    return iVar2;
  }
  param_2 = param_2 + 4;
  if ((param_2 & 0xf) == 0) {
    param_2 = param_2 >> 4;
  }
  else {
    param_2 = (param_2 >> 4) + 1;
  }
  puVar1 = (uint *)FUN_0047e870(param_2);
  if (puVar1 != (uint *)0x0) {
    *param_3 = (*puVar1 & 0x7fffff) * 0x10 - 4;
    iVar2 = FUN_0047dd50(puVar1,param_4,0);
    return iVar2 + 4;
  }
  *param_3 = 0;
  return 0;
}


