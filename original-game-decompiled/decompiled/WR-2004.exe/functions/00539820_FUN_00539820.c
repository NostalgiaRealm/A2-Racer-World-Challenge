
/* ==== FUN_00539820 @ 00539820 ==== 
 * signature: undefined FUN_00539820(void)
 * body: 00539820-00539863
 */

int FUN_00539820(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_c [2];
  
  uVar1 = *param_1;
  iVar2 = FUN_00479990(uVar1 << 2,local_c);
  if ((iVar2 != 0) && (local_c[0] != uVar1 << 2)) {
    *param_1 = local_c[0] >> 2;
  }
  return iVar2;
}


