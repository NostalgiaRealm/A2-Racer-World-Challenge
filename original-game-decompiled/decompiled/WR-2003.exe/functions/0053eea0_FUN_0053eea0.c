
/* ==== FUN_0053eea0 @ 0053eea0 ==== 
 * signature: undefined FUN_0053eea0(void)
 * body: 0053eea0-0053eee9
 */

int FUN_0053eea0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_c [2];
  
  uVar1 = *param_1;
  iVar2 = FUN_0047baf0(uVar1 * 0xc,local_c);
  if ((iVar2 != 0) && (local_c[0] != uVar1 * 0xc)) {
    *param_1 = local_c[0] / 0xc;
  }
  return iVar2;
}


