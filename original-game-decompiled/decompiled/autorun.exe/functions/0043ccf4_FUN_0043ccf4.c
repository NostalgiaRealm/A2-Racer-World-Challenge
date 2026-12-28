
/* ==== FUN_0043ccf4 @ 0043ccf4 ==== 
 * signature: HANDLE __register FUN_0043ccf4(int param_1)
 * body: 0043ccf4-0043cd26
 */

HANDLE FUN_0043ccf4(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x217) == '\x02') && (*(int *)(param_1 + 0x23c) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x23c),0x229,0,0);
    pvVar1 = FUN_00421c54(pHVar2);
  }
  return pvVar1;
}


