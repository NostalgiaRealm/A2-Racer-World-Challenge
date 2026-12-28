
/* ==== FUN_0043f3b2 @ 0043f3b2 ==== 
 * signature: undefined __register FUN_0043f3b2(int * param_1)
 * body: 0043f3b2-0043f401
 */

void FUN_0043f3b2(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  if (((*(char *)((int)param_1 + 0x217) == '\x01') && (*(int *)(DAT_0044a7c8 + 0x38) != 0)) &&
     (*(int *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c) != 0)) {
    SendMessageA(*(HWND *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c),0x234,0,0);
  }
  return;
}


