
/* ==== FUN_004a4380 @ 004a4380 ==== 
 * signature: undefined FUN_004a4380(void)
 * body: 004a4380-004a43ae
 */

void __thiscall FUN_004a4380(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
    *(undefined4 *)(iVar1 + 0x170) = *param_2;
    *(undefined4 *)(iVar1 + 0x174) = param_2[1];
    *(undefined4 *)(iVar1 + 0x178) = param_2[2];
    *(undefined4 *)(iVar1 + 0x17c) = param_2[3];
  }
  return;
}


