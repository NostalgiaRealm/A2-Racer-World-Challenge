
/* ==== FUN_0057a420 @ 0057a420 ==== 
 * signature: undefined FUN_0057a420(void)
 * body: 0057a420-0057a4ed
 */

void FUN_0057a420(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 < param_4) {
    do {
      iVar4 = param_3 + -1;
      uVar2 = FUN_0057a4f0(param_1,param_2,param_3,param_4);
      iVar6 = param_4 + 1;
      while( true ) {
        do {
          iVar5 = iVar6;
          iVar6 = iVar5 + -1;
          iVar3 = FUN_0057a5c0(uVar2,*(undefined2 *)(param_1 + -2 + iVar5 * 2),param_2);
        } while (iVar3 < 0);
        do {
          iVar3 = iVar4 * 2;
          iVar4 = iVar4 + 1;
          iVar3 = FUN_0057a5c0(*(undefined2 *)(param_1 + 2 + iVar3),uVar2,param_2);
        } while (iVar3 < 0);
        if (iVar6 <= iVar4) break;
        uVar1 = *(undefined2 *)(param_1 + iVar4 * 2);
        *(undefined2 *)(param_1 + iVar4 * 2) = *(undefined2 *)(param_1 + iVar6 * 2);
        *(undefined2 *)(param_1 + iVar6 * 2) = uVar1;
      }
      if (iVar6 == param_4) {
        param_4 = iVar5 + -2;
      }
      else {
        FUN_0057a420(param_1,param_2,param_3,iVar6);
        param_3 = iVar5;
      }
    } while (param_3 < param_4);
  }
  return;
}


