
/* ==== FUN_004ae0c0 @ 004ae0c0 ==== 
 * signature: undefined FUN_004ae0c0(void)
 * body: 004ae0c0-004ae0c9
 */

void __thiscall FUN_004ae0c0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (DAT_0066578d != '\0') {
    if ((param_1[1] == 0) && ((char)param_1[3] != '\0')) {
      param_1[2] = 0;
      iVar1 = FUN_0055a770(*param_1 + 6,&DAT_006437fc);
      param_1[1] = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 3) = 0;
      }
    }
    if (param_1[1] != 0) {
      FUN_005592e1(param_1[1],&DAT_0063ba34,*param_2 + 6);
      if (10 < param_1[2]) {
        if (param_1[1] != 0) {
          FUN_00559a4b(param_1[1]);
          param_1[1] = 0;
        }
        param_1[2] = 0;
      }
    }
  }
  return;
}


