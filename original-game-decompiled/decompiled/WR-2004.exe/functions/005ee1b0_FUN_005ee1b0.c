
/* ==== FUN_005ee1b0 @ 005ee1b0 ==== 
 * signature: undefined FUN_005ee1b0(void)
 * body: 005ee1b0-005ee29a
 */

void FUN_005ee1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = 0;
  param_4 = FUN_005ead20(param_2,param_3,param_4);
  FUN_005d75f0();
  if (param_4 != 0) {
    piVar8 = (int *)(param_4 + 4);
    iVar1 = *(int *)(param_4 + 4);
    while (iVar1 != 0) {
      piVar8 = piVar8 + 1;
      bVar3 = false;
      bVar2 = false;
      if (*(int *)(iVar1 + 0xc) == 0) {
LAB_005ee22d:
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfeffffff;
      }
      else {
        piVar6 = (int *)(*(int *)(iVar1 + 0xc) + 4);
        iVar4 = *piVar6;
        if (iVar4 == 0) goto LAB_005ee22d;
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
        if ((!bVar2) || (!bVar3)) goto LAB_005ee22d;
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x1000000;
        iVar7 = iVar7 + 1;
      }
      iVar1 = *piVar8;
    }
  }
  FUN_00553791(param_1,&DAT_0065098c,iVar7);
  if (param_4 != 0) {
    piVar8 = (int *)(param_4 + 4);
    iVar7 = *piVar8;
    while (iVar7 != 0) {
      piVar8 = piVar8 + 1;
      if ((*(byte *)(iVar7 + 0x17) & 1) != 0) {
        uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar7 + 8));
        FUN_00553791(param_1,&DAT_0065098c,uVar5);
      }
      iVar7 = *piVar8;
    }
  }
  FUN_005d0f70(&param_4);
  return;
}


