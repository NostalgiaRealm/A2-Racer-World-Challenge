
/* ==== FUN_00421c70 @ 00421c70 ==== 
 * signature: LRESULT __register FUN_00421c70(UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 00421c70-00421c96
 */

LRESULT FUN_00421c70(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(*(int *)PTR_DAT_00449c80 + 0x24) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(*(int *)PTR_DAT_00449c80 + 0x24),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}


