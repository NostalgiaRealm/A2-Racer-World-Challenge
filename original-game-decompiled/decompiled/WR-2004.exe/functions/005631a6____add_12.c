
/* ==== ___add_12 @ 005631a6 ==== 
 * signature: undefined ___add_12(void)
 * body: 005631a6-00563203
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void ___add_12(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00563185(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00563185(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_00563185(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_00563185(param_1[2],param_2[2],param_1 + 2);
  return;
}


