
/* ==== FUN_0041fc56 @ 0041fc56 ==== 
 * signature: undefined __register FUN_0041fc56(int * param_1, undefined1 param_2)
 * body: 0041fc56-0041fc8b
 */

void FUN_0041fc56(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x7e) = param_2;
  bVar1 = FUN_0042adf8((int)param_1);
  if (bVar1) {
    piVar2 = FUN_0043a164(param_1);
    if (piVar2 != (int *)0x0) {
      FUN_004259c8((int)piVar2,0xb007,0,piVar2[0x82]);
    }
  }
  return;
}


