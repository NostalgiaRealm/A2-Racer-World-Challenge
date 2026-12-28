
/* ==== FUN_006058e0 @ 006058e0 ==== 
 * signature: undefined FUN_006058e0(void)
 * body: 006058e0-00605916
 */

undefined4 FUN_006058e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_00605610();
    FUN_00588450(uVar2);
    return uVar2;
  }
  FUN_00588450(0);
  return 0;
}


