
/* ==== FUN_004e42b0 @ 004e42b0 ==== 
 * signature: undefined FUN_004e42b0(void)
 * body: 004e42b0-004e42e1
 */

void __thiscall FUN_004e42b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  do {
    iVar1 = *(int *)(param_1 + 400);
    *(undefined4 *)(iVar1 + 0x50) = *param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_2[1];
    *(undefined4 *)(iVar1 + 0x58) = param_2[2];
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return;
}


