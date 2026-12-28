
/* ==== FUN_00422aa8 @ 00422aa8 ==== 
 * signature: bool __register FUN_00422aa8(uint param_1)
 * body: 00422aa8-00422ae2
 */

bool FUN_00422aa8(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_0044a754 + 4) != 0) {
    LVar1 = FUN_004229b0(*(HWND *)(DAT_0044a754 + 8),param_1,DAT_0044a754,
                         (undefined4 *)(DAT_0044a754 + 0xc),*(int *)(DAT_0044a754 + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}


