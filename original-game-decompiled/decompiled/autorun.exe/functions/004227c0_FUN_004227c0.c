
/* ==== FUN_004227c0 @ 004227c0 ==== 
 * signature: bool __register FUN_004227c0(void)
 * body: 004227c0-00422800
 */

bool FUN_004227c0(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00402ed8(*(int **)(in_stack_00000004 + -0x10),(int)&PTR_FUN_00421204);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_0042aafc(*(int **)(in_stack_00000004 + -0x14));
    hWndParent = (HWND)FUN_0042aafc(*(int **)(in_stack_00000004 + -0x10));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}


