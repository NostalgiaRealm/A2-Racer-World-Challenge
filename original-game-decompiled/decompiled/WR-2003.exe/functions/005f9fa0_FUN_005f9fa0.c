
/* ==== FUN_005f9fa0 @ 005f9fa0 ==== 
 * signature: undefined FUN_005f9fa0(void)
 * body: 005f9fa0-005fa094
 */

void FUN_005f9fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = 0;
  param_4 = FUN_005f6ab0(param_2,param_3,param_4);
  FUN_005e2fc0();
  if (param_4 != 0) {
    piVar7 = (int *)(param_4 + 4);
    iVar1 = *(int *)(param_4 + 4);
    while (iVar1 != 0) {
      piVar7 = piVar7 + 1;
      bVar3 = false;
      bVar2 = false;
      if (*(int *)(iVar1 + 0xc) == 0) {
LAB_005fa01f:
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfeffffff;
      }
      else {
        piVar6 = (int *)(*(int *)(iVar1 + 0xc) + 4);
        iVar4 = *piVar6;
        if (iVar4 == 0) goto LAB_005fa01f;
        do {
          piVar6 = piVar6 + 1;
          if ((*(byte *)(iVar4 + 0x52) & 1) == 0) {
            bVar3 = true;
          }
          else {
            bVar2 = true;
          }
          iVar4 = *piVar6;
        } while (iVar4 != 0);
        if ((!bVar2) || (!bVar3)) goto LAB_005fa01f;
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x1000000;
        iVar8 = iVar8 + 1;
      }
      iVar1 = *piVar7;
    }
  }
  FUN_005592e1(param_1,&DAT_0065eedc,iVar8);
  if (param_4 != 0) {
    piVar7 = (int *)(param_4 + 4);
    iVar8 = *piVar7;
    while (iVar8 != 0) {
      piVar7 = piVar7 + 1;
      if ((*(uint *)(iVar8 + 0x14) & 0x1000000) != 0) {
        uVar5 = FUN_005de850(*(undefined4 *)(iVar8 + 8));
        FUN_005592e1(param_1,&DAT_0065eedc,uVar5);
      }
      iVar8 = *piVar7;
    }
  }
  FUN_005dc8c0(&param_4);
  return;
}


