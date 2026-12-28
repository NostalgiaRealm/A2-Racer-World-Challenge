
/* ==== FUN_004b7a50 @ 004b7a50 ==== 
 * signature: undefined FUN_004b7a50(void)
 * body: 004b7a50-004b7a98
 */

int FUN_004b7a50(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 * 0x1c),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0x1c))) {
    *puVar2 = (uint)param_1 / 0x1c;
  }
  return iVar3;
}


