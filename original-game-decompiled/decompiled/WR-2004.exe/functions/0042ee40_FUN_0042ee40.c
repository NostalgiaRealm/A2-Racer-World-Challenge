
/* ==== FUN_0042ee40 @ 0042ee40 ==== 
 * signature: undefined FUN_0042ee40(void)
 * body: 0042ee40-0042eeb6
 */

undefined4 __thiscall FUN_0042ee40(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  param_2 = param_2 | param_3;
  param_4 = param_4 | param_5;
  uVar3 = param_2;
  if ((int)param_2 < (int)param_4) {
    uVar3 = param_4;
    param_4 = param_2;
  }
  iVar1 = *(int *)(param_1 + 0x818);
  puVar4 = (uint *)(param_1 + 0x10 + iVar1 * 8);
  iVar2 = iVar1;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      if (0xff < iVar1) {
        return 1;
      }
      *(uint *)(param_1 + 0x18 + iVar1 * 8) = uVar3;
      *(uint *)(param_1 + 0x1c + *(int *)(param_1 + 0x818) * 8) = param_4;
      *(int *)(param_1 + 0x818) = *(int *)(param_1 + 0x818) + 1;
      return 0;
    }
    if ((*puVar4 == uVar3) && (puVar4[1] == param_4)) break;
    puVar4 = puVar4 + -2;
  }
  return 1;
}


