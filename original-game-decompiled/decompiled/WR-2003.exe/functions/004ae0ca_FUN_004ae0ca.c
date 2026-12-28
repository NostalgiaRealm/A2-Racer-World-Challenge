
/* ==== FUN_004ae0ca @ 004ae0ca ==== 
 * signature: undefined FUN_004ae0ca(void)
 * body: 004ae0ca-004ae13a
 */

void __thiscall FUN_004ae0ca(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    if ((param_1[1] == unaff_EBX) && ((char)param_1[3] != (char)unaff_EBX)) {
      param_1[2] = unaff_EBX;
      iVar1 = FUN_0055a770(*param_1 + 6,&DAT_006437fc);
      param_1[1] = iVar1;
      if (iVar1 == unaff_EBX) {
        *(char *)(param_1 + 3) = (char)unaff_EBX;
      }
    }
    if (param_1[1] != unaff_EBX) {
      FUN_005592e1(param_1[1],&DAT_0063ba34,*param_3 + 6);
      if (10 < param_1[2]) {
        if (param_1[1] != unaff_EBX) {
          FUN_00559a4b(param_1[1]);
          param_1[1] = unaff_EBX;
        }
        param_1[2] = unaff_EBX;
      }
    }
  }
  return;
}


