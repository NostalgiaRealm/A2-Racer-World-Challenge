
/* ==== FUN_004c0ef6 @ 004c0ef6 ==== 
 * signature: undefined FUN_004c0ef6(void)
 * body: 004c0ef6-004c0f42
 */

undefined4 FUN_004c0ef6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00475d20();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60();
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar2 = FUN_004766f0(&stack0x00000004);
  FUN_00475e70();
  return uVar2;
}


