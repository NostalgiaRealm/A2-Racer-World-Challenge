
/* ==== FUN_00452060 @ 00452060 ==== 
 * signature: undefined FUN_00452060(void)
 * body: 00452060-004521d5
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00452060(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int iStack_44;
  int iStack_40;
  float afStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [9];
  
  iVar4 = param_1[0x11];
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
    uVar2 = *(undefined4 *)(iVar4 + 8);
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    if ((((iVar1 != 0) && (param_1[0x10] != 0)) && (*(int *)(param_1[0x10] + 0xc) != 0)) &&
       (((*(byte *)(param_1 + 2) >> 3 & 1) != 0 && ((float)param_1[8] != param_2)))) {
      if ((char)param_1[0xb] != '\0') {
        fVar7 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
        if (fVar7 == (float10)(float)param_1[10]) {
          return;
        }
        param_1[10] = (int)(float)fVar7;
      }
      fVar7 = (float10)FUN_0044c600(param_1[10],iVar1,uVar3,uVar2,param_1 + 0xf);
      afStack_3c[0] = (float)fVar7;
      FUN_00452430(afStack_3c[0],&iStack_40,&iStack_44,&param_2);
      if ((*(ushort *)(param_1 + 2) & 0x200) != 0) {
        FUN_004525d0(iStack_40,iStack_44,param_2,auStack_24);
        puVar5 = auStack_24;
        puVar6 = (undefined4 *)(param_1[0xc] + 0x2c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      afStack_3c[2] = param_2;
      iVar4 = 0;
      if (param_1[0x10] == 0) {
        afStack_3c[1] = 0.0;
        afStack_3c[0] = 0.0;
      }
      else {
        iVar4 = FUN_004521e0(afStack_3c + 1,afStack_3c);
      }
      (**(code **)(&DAT_00663eec + (int)afStack_3c[0] * 4))
                (afStack_3c[2],*(int *)(iVar4 + 4) * iStack_40 + iVar4,
                 *(int *)(iVar4 + 4) * iStack_44 + iVar4,&uStack_30);
      iVar4 = param_1[0xc];
      *(undefined4 *)(iVar4 + 0x50) = uStack_30;
      *(undefined4 *)(iVar4 + 0x54) = uStack_2c;
      *(undefined4 *)(iVar4 + 0x58) = uStack_28;
      return;
    }
  }
  return;
}


