
/* ==== FUN_005c9f80 @ 005c9f80 ==== 
 * signature: undefined FUN_005c9f80(void)
 * body: 005c9f80-005c9fd2
 */

int FUN_005c9f80(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  if (uVar1 == 5) {
    uVar1 = (**(code **)(*param_1 + 0x30))();
    uVar1 = ((uVar1 & 0x200) != 0) + 1;
  }
  else if (uVar1 == 0) {
    if (((param_2[2] == 3) || (param_2[2] == 0)) && (param_1[0x3a] != 0)) {
      return param_1[0x3a];
    }
  }
  else if (3 < uVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x005c9fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)(&PTR_FUN_005ca0dc)[uVar1])();
  return iVar2;
}


