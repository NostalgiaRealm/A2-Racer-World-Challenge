
/* ==== FUN_00430204 @ 00430204 ==== 
 * signature: int __register FUN_00430204(uint param_1)
 * body: 00430204-00430221
 */

int FUN_00430204(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416244(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}


