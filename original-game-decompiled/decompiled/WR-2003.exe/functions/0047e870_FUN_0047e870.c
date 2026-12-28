
/* ==== FUN_0047e870 @ 0047e870 ==== 
 * signature: undefined FUN_0047e870(void)
 * body: 0047e870-0047e922
 */

uint * __thiscall FUN_0047e870(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 < 0x19) {
    puVar1 = (uint *)FUN_0047fbd0(param_2);
    if (puVar1 != (uint *)0x0) goto LAB_0047e8b5;
  }
  puVar1 = (uint *)FUN_0047fb20(param_2);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)FUN_0047fc70(param_2 << 4);
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
LAB_0047e8b5:
  if (param_2 <= (*puVar1 & 0x7fffff) - 1) {
    iVar2 = FUN_00480130(param_2);
    if (iVar2 != 0) {
      FUN_0047ff70(iVar2,1);
      puVar3 = (uint *)FUN_0047fe40(param_1);
      if ((*puVar3 & 0x7fffff) < 0x19) {
        FUN_0047fdf0(puVar3);
        return puVar1;
      }
      FUN_0047fab0(*puVar3 & 0x7fffff);
      FUN_0047fdf0(puVar3);
    }
  }
  return puVar1;
}


