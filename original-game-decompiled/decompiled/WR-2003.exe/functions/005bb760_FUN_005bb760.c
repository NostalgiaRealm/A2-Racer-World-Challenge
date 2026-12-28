
/* ==== FUN_005bb760 @ 005bb760 ==== 
 * signature: undefined FUN_005bb760(void)
 * body: 005bb760-005bb7e3
 */

int __thiscall FUN_005bb760(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4) = 0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


