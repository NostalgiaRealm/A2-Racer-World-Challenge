
/* ==== FUN_004fc630 @ 004fc630 ==== 
 * signature: undefined FUN_004fc630(void)
 * body: 004fc630-004fc65c
 */

void FUN_004fc630(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  iVar3 = FUN_0047baf0((uint *)(uVar1 << 5),&param_1);
  if ((iVar3 != 0) && (param_1 != (uint *)(uVar1 << 5))) {
    *puVar2 = (uint)param_1 >> 5;
  }
  return;
}


