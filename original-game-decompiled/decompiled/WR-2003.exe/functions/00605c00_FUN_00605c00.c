
/* ==== FUN_00605c00 @ 00605c00 ==== 
 * signature: undefined FUN_00605c00(void)
 * body: 00605c00-00605c3a
 */

int FUN_00605c00(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 * 0x18),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0x18))) {
    *puVar2 = (uint)param_1 / 0x18;
  }
  return iVar3;
}


