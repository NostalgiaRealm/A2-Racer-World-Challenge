
/* ==== FUN_00442010 @ 00442010 ==== 
 * signature: undefined __register FUN_00442010(int param_1)
 * body: 00442010-0044202b
 */

void FUN_00442010(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041cd68(*(int *)(param_1 + 0x88));
  if (iVar1 == 0) {
    LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
  }
  return;
}


