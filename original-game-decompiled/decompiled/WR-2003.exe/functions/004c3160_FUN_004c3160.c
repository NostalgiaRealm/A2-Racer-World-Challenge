
/* ==== FUN_004c3160 @ 004c3160 ==== 
 * signature: undefined FUN_004c3160(void)
 * body: 004c3160-004c319a
 */

int FUN_004c3160(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 * 0xc),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 * 0xc))) {
    *puVar2 = (uint)param_1 / 0xc;
  }
  return iVar3;
}


