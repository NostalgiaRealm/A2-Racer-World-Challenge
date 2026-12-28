
/* ==== FUN_0048e0e0 @ 0048e0e0 ==== 
 * signature: undefined FUN_0048e0e0(void)
 * body: 0048e0e0-0048e106
 */

void FUN_0048e0e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xa4);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = 0;
    if (*(code **)(iVar1 + 4) != (code *)0x0) {
      (**(code **)(iVar1 + 4))(0,iVar1);
    }
  }
  return;
}


