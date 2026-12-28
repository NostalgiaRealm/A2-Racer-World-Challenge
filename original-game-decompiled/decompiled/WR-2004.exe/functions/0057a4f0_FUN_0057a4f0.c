
/* ==== FUN_0057a4f0 @ 0057a4f0 ==== 
 * signature: undefined FUN_0057a4f0(void)
 * body: 0057a4f0-0057a5b2
 */

undefined2 FUN_0057a4f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_3 + param_4 >> 1;
  iVar3 = FUN_0057a5c0(*(undefined2 *)(param_1 + param_3 * 2),*(undefined2 *)(param_1 + iVar4 * 2),
                       param_2);
  uVar1 = *(undefined2 *)(param_1 + param_4 * 2);
  if (iVar3 < 0) {
    iVar3 = FUN_0057a5c0(*(undefined2 *)(param_1 + iVar4 * 2),uVar1,param_2);
    if (iVar3 < 0) goto LAB_0057a5a8;
    uVar1 = *(undefined2 *)(param_1 + param_4 * 2);
    uVar2 = *(undefined2 *)(param_1 + param_3 * 2);
    iVar4 = param_3;
  }
  else {
    iVar3 = FUN_0057a5c0(*(undefined2 *)(param_1 + param_3 * 2),uVar1,param_2);
    if (iVar3 < 0) {
      return *(undefined2 *)(param_1 + param_3 * 2);
    }
    uVar1 = *(undefined2 *)(param_1 + param_4 * 2);
    uVar2 = *(undefined2 *)(param_1 + iVar4 * 2);
  }
  iVar3 = FUN_0057a5c0(uVar2,uVar1,param_2);
  if (iVar3 < 0) {
    return *(undefined2 *)(param_1 + param_4 * 2);
  }
LAB_0057a5a8:
  return *(undefined2 *)(param_1 + iVar4 * 2);
}


