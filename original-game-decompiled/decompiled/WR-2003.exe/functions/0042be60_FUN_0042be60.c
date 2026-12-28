
/* ==== FUN_0042be60 @ 0042be60 ==== 
 * signature: undefined FUN_0042be60(void)
 * body: 0042be60-0042bed2
 */

int __thiscall FUN_0042be60(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[5] == 0) {
    return 0;
  }
  do {
    if (param_2 == 0) {
      param_2 = *(int *)(*param_1 + 0x1c);
      iVar2 = param_2;
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
    }
    iVar1 = param_2;
    if (*(int *)(param_2 + 4) == 1) {
      while( true ) {
        param_2 = *(int *)(param_2 + 0x1c);
        iVar1 = 0;
        if (param_2 == 0) break;
        if (*(int *)(param_2 + 4) != 1) {
          return param_2;
        }
      }
    }
    for (; param_2 = iVar2, param_2 == 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 == 0) {
        if (*param_1 == iVar1) {
          return 0;
        }
        iVar2 = *(int *)(*param_1 + 0x1c);
        if (iVar2 == 0) {
          return 0;
        }
      }
      iVar1 = iVar2;
    }
    if (*(int *)(param_2 + 4) != 1) {
      return param_2;
    }
  } while (param_1[5] != 0);
  return 0;
}


