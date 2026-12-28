
/* ==== FUN_004903e0 @ 004903e0 ==== 
 * signature: undefined FUN_004903e0(void)
 * body: 004903e0-00490406
 */

void FUN_004903e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xa4);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = 1;
    if (*(code **)(iVar1 + 4) != (code *)0x0) {
      (**(code **)(iVar1 + 4))(0,iVar1);
    }
  }
  return;
}


