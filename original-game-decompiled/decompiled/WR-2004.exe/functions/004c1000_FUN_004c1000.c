
/* ==== FUN_004c1000 @ 004c1000 ==== 
 * signature: undefined FUN_004c1000(void)
 * body: 004c1000-004c11ad
 */

void __thiscall FUN_004c1000(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  float fStack_10;
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  uStack_14 = (**(code **)(*param_1 + 0x68))();
  FUN_00478330(s_Count_006311cc,&DAT_0063170c);
  FUN_00479110(&iStack_18);
  iVar4 = FUN_00475480();
  iStack_4 = iVar4;
  FUN_00475e70();
  iVar2 = param_2;
  iStack_18 = 0;
  if (0 < iVar4) {
    do {
      iVar4 = iStack_18;
      FUN_00475330(&iStack_1c,&DAT_0062af4c,iStack_18);
      FUN_00478330(iStack_1c + 6,s_Drive__1_0_00636644);
      FUN_004791a0();
      FUN_004791c0(&param_2,0);
      fVar7 = (float10)FUN_00479140(1);
      fStack_10 = (float)fVar7;
      iStack_8 = (**(code **)(*param_1 + 0x60))(&param_2,fStack_10);
      if (iStack_8 != 0) {
        uVar6 = (uint)*(ushort *)(iVar2 + 8);
        if ((uint)*(ushort *)(iVar2 + 10) < uVar6 + 1) {
          uVar5 = uVar6;
          if (uVar6 < 2) {
            uVar5 = 1;
          }
          fStack_10 = (float)(uVar5 + uVar6);
          if ((uint)DAT_00631b00 < uVar5 + uVar6) {
            fStack_10 = (float)(uint)DAT_00631b00;
          }
          uVar6 = (int)fStack_10 * 4;
          iVar4 = FUN_00479990(uVar6,&uStack_c);
          if ((iVar4 == 0) || (uStack_c == uVar6)) {
            uVar3 = SUB42(fStack_10,0);
          }
          else {
            uVar3 = (undefined2)(uStack_c >> 2);
          }
          FUN_004796b0(*(int *)(iVar2 + 4),*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 8) * 4,
                       iVar4);
          FUN_00479a20(*(undefined4 *)(iVar2 + 4),(uint)*(ushort *)(iVar2 + 10) << 2);
          *(undefined2 *)(iVar2 + 10) = uVar3;
          *(int *)(iVar2 + 4) = iVar4;
          iVar4 = iStack_18;
        }
        piVar1 = (int *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 8) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iStack_8;
        }
        *(short *)(iVar2 + 8) = *(short *)(iVar2 + 8) + 1;
      }
      FUN_00475e70();
      FUN_00475e70();
      iStack_18 = iVar4 + 1;
    } while (iStack_18 < iStack_4);
  }
  (**(code **)(*param_1 + 100))();
  FUN_00476b90();
  return;
}


