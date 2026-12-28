
/* ==== FUN_00540ca0 @ 00540ca0 ==== 
 * signature: undefined FUN_00540ca0(void)
 * body: 00540ca0-00540cee
 */

undefined4 __fastcall FUN_00540ca0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x208);
  iVar1 = FUN_00490300(local_4,0,0x40200000,&local_8);
  if (0 < iVar1) {
    return 1;
  }
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return 0;
}


