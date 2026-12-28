
/* ==== FUN_004ab9e0 @ 004ab9e0 ==== 
 * signature: undefined FUN_004ab9e0(void)
 * body: 004ab9e0-004ab9e9
 */

void __thiscall FUN_004ab9e0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (DAT_00657241 != '\0') {
    if ((param_1[1] == 0) && ((char)param_1[3] != '\0')) {
      param_1[2] = 0;
      iVar1 = FUN_00554c20(*param_1 + 6,&DAT_006354a8);
      param_1[1] = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 3) = 0;
      }
    }
    if (param_1[1] != 0) {
      FUN_00553791(param_1[1],&DAT_0062d944,*param_2 + 6);
      if (10 < param_1[2]) {
        if (param_1[1] != 0) {
          FUN_00553efb(param_1[1]);
          param_1[1] = 0;
        }
        param_1[2] = 0;
      }
    }
  }
  return;
}


