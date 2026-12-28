
/* ==== FUN_004ab9ea @ 004ab9ea ==== 
 * signature: undefined FUN_004ab9ea(void)
 * body: 004ab9ea-004aba5a
 */

void __thiscall FUN_004ab9ea(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    if ((param_1[1] == unaff_EBX) && ((char)param_1[3] != (char)unaff_EBX)) {
      param_1[2] = unaff_EBX;
      iVar1 = FUN_00554c20(*param_1 + 6,&DAT_006354a8);
      param_1[1] = iVar1;
      if (iVar1 == unaff_EBX) {
        *(char *)(param_1 + 3) = (char)unaff_EBX;
      }
    }
    if (param_1[1] != unaff_EBX) {
      FUN_00553791(param_1[1],&DAT_0062d944,*param_3 + 6);
      if (10 < param_1[2]) {
        if (param_1[1] != unaff_EBX) {
          FUN_00553efb(param_1[1]);
          param_1[1] = unaff_EBX;
        }
        param_1[2] = unaff_EBX;
      }
    }
  }
  return;
}


