
/* ==== FUN_005a75e0 @ 005a75e0 ==== 
 * signature: undefined FUN_005a75e0(void)
 * body: 005a75e0-005a76ee
 */

undefined4 __thiscall FUN_005a75e0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar4 = *(int *)(param_3 + 0xa0);
  if (iVar4 != 0) {
    piVar1 = *(int **)(param_3 + 0xb0);
    iVar7 = param_3 + 0x60;
    (**(code **)(*piVar1 + 0x14))(iVar4,iVar7);
    uStack_c = CONCAT22(extraout_var,*(short *)(param_1[0x3b] + 0x34));
    iVar5 = 0;
    if (*(short *)(param_1[0x3b] + 0x34) != 0) {
      iStack_10 = param_3 + 0xa4;
      do {
        (**(code **)(*param_1 + 0xbc))(iVar5,auStack_18,&stack0xffffffe4,&stack0xffffffe0);
        iVar6 = iVar4;
        iVar8 = iVar7;
        iVar3 = (**(code **)(*piVar1 + 0xc))();
        cVar2 = (**(code **)(DAT_00667358 + iVar3 * 4))
                          (uStack_14,piVar1,unaff_EBP,unaff_EDI,iVar7,iVar4,param_1 + 0x29,
                           iStack_8 + 0x10,iStack_8 + 0x14,uStack_c,iStack_8 + 0x2c,iStack_8 + 0x20)
        ;
        if (cVar2 != '\0') {
          iVar4 = FUN_0056ce80(param_3);
          if (iVar4 == 1) {
            return 1;
          }
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar6;
        iVar7 = iVar8;
      } while ((ushort)iVar5 < (ushort)uStack_c);
    }
  }
  return 0;
}


