
/* ==== FUN_004027a5 @ 004027a5 ==== 
 * signature: undefined __register FUN_004027a5(undefined4 param_1)
 * body: 004027a5-004027a7
 */

void FUN_004027a5(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00405fd4();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}


