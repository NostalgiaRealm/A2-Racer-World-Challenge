
/* ==== FUN_00582da0 @ 00582da0 ==== 
 * signature: undefined FUN_00582da0(void)
 * body: 00582da0-00582f82
 */

uint __thiscall
FUN_00582da0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_retaddr;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_c [2];
  undefined4 uStack_4;
  
  if (param_9 != param_1[0x22]) {
    FUN_00584780(param_5 + 0x60);
    param_1[0x22] = param_9;
  }
  if (param_10 != param_2[0x22]) {
    FUN_00584780(param_6 + 0x60);
    param_2[0x22] = param_10;
  }
  iVar2 = FUN_00584980(param_2 + 1);
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_2 + 4))();
    if (cVar1 == '\0') {
      if ((param_8 != 0) && ((param_2[0x20] != 0 || (param_2[0x21] != 0)))) {
        iVar2 = (**(code **)(*param_1 + 0xc))
                          (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8 + -1,
                           param_9,param_10);
        if (iVar2 == 1) {
          return 1;
        }
        iVar2 = (**(code **)(*param_1 + 0xc))
                          (param_2[0x21],uStack_1c,uStack_18,uStack_14,param_6,auStack_c[0],
                           param_8 + -1,uStack_4,unaff_retaddr);
        return (uint)(iVar2 == 1);
      }
      uVar3 = FUN_005840f0(param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
    if ((-1 < param_7) || (-1 < param_8)) {
      uVar3 = FUN_005840f0(param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
    uStack_38 = param_3;
    uStack_34 = param_4;
    iStack_30 = param_5;
    iStack_2c = param_6;
    iVar2 = FUN_00582aa0(param_1,param_2,auStack_28,auStack_24);
    if (iVar2 != 0) {
      FUN_00587e60(auStack_24,&uStack_18);
      FUN_00587e60(auStack_24,auStack_c);
      uVar3 = FUN_00584040(&uStack_38);
      return uVar3;
    }
  }
  return 0;
}


