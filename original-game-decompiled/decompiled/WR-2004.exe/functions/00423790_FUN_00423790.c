
/* ==== FUN_00423790 @ 00423790 ==== 
 * signature: undefined FUN_00423790(void)
 * body: 00423790-004237d5
 */

void __thiscall FUN_00423790(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2 + 0x1fU & 0xffffffe0;
  uVar3 = 0x7fd8;
  if (0x7fd8 < uVar4) {
    uVar3 = uVar4;
  }
  puVar1 = (undefined4 *)FUN_00479a60(uVar3 + 0x28);
  *puVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = puVar1;
  uVar2 = (int)puVar1 + 0x23U & 0xffffffe0;
  *(uint *)(param_1 + 8) = uVar2 + uVar4;
  *(uint *)(param_1 + 0xc) = uVar2 + uVar3;
  return;
}


