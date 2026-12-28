
/* ==== FUN_00459330 @ 00459330 ==== 
 * signature: undefined FUN_00459330(void)
 * body: 00459330-00459395
 */

void __thiscall FUN_00459330(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      if (*param_3 == 0) {
        if (iVar1 != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else if (iVar1 == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
        return;
      }
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2 + 1;
      if (*param_3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
        return;
      }
    }
    *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
  }
  return;
}


