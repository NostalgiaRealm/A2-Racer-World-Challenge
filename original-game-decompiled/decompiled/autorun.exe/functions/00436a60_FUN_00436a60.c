
/* ==== FUN_00436a60 @ 00436a60 ==== 
 * signature: undefined __register FUN_00436a60(int param_1, char param_2)
 * body: 00436a60-00436a7e
 */

void FUN_00436a60(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x4c)) {
    *(char *)(param_1 + 0x4c) = param_2;
    if (*(HWND *)(param_1 + 0x2c) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x2c),0xb015,0,0);
    }
  }
  return;
}


