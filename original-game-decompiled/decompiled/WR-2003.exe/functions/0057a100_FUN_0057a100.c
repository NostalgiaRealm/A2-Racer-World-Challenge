
/* ==== FUN_0057a100 @ 0057a100 ==== 
 * signature: undefined FUN_0057a100(void)
 * body: 0057a100-0057a182
 */

void FUN_0057a100(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 *param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_7[1] == 0xff00) {
    if (*param_7 == 0xff0000) {
      iVar1 = param_1;
      if (param_2 != 0) {
        do {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined1 *)param_3 = *(undefined1 *)((int)param_6 + 2);
            *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)((int)param_6 + 1);
            *(undefined1 *)((int)param_3 + 2) = *(undefined1 *)param_6;
            param_3 = (undefined4 *)((int)param_3 + 3);
            param_6 = (undefined4 *)((int)param_6 + 3);
          }
          param_2 = param_2 + -1;
          iVar1 = param_1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (*param_7 == 0xff) {
      uVar3 = param_1 * param_2 * 3;
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_3 = *param_6;
        param_6 = param_6 + 1;
        param_3 = param_3 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)param_3 = *(undefined1 *)param_6;
        param_6 = (undefined4 *)((int)param_6 + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
  }
  return;
}


