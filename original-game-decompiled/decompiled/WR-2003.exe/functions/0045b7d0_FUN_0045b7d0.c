
/* ==== FUN_0045b7d0 @ 0045b7d0 ==== 
 * signature: undefined FUN_0045b7d0(void)
 * body: 0045b7d0-0045b831
 */

void __thiscall FUN_0045b7d0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0047bb40(param_2 * 4);
      uVar2 = 0;
      if (param_1[2] != 0) {
        do {
          *(undefined4 *)(iVar1 + uVar2 * 4) = *(undefined4 *)(*param_1 + uVar2 * 4);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)param_1[2]);
      }
    }
    if (*param_1 != 0) {
      FUN_0047bb80(*param_1,param_1[1] << 2);
    }
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}


