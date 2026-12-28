
/* ==== FUN_0053ed80 @ 0053ed80 ==== 
 * signature: undefined FUN_0053ed80(void)
 * body: 0053ed80-0053edc3
 */

int FUN_0053ed80(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_c [2];
  
  uVar1 = *param_1;
  iVar2 = FUN_0047baf0(uVar1 << 2,local_c);
  if ((iVar2 != 0) && (local_c[0] != uVar1 << 2)) {
    *param_1 = local_c[0] >> 2;
  }
  return iVar2;
}


