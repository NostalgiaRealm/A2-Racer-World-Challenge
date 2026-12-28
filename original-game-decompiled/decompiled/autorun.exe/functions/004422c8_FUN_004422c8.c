
/* ==== FUN_004422c8 @ 004422c8 ==== 
 * signature: bool __register FUN_004422c8(int param_1, LPMSG param_2)
 * body: 004422c8-004422eb
 */

bool FUN_004422c8(int param_1,LPMSG param_2)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(HWND *)(param_1 + 0xa0) != (HWND)0x0) {
    BVar1 = IsDialogMessageA(*(HWND *)(param_1 + 0xa0),param_2);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}


