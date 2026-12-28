
/* ==== FUN_005398e0 @ 005398e0 ==== 
 * signature: undefined FUN_005398e0(void)
 * body: 005398e0-00539929
 */

int FUN_005398e0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_c [2];
  
  uVar1 = *param_1;
  iVar2 = FUN_00479990(uVar1 * 0xc,local_c);
  if ((iVar2 != 0) && (local_c[0] != uVar1 * 0xc)) {
    *param_1 = local_c[0] / 0xc;
  }
  return iVar2;
}


