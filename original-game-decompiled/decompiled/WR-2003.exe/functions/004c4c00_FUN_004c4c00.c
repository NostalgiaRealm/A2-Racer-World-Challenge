
/* ==== FUN_004c4c00 @ 004c4c00 ==== 
 * signature: undefined FUN_004c4c00(void)
 * body: 004c4c00-004c4dbb
 */

void __thiscall FUN_004c4c00(int *param_1,int param_2)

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
  FUN_0047a670(s_Count_0063f424,&DAT_0063f9b4);
  FUN_0047b470(&iStack_18);
  iVar4 = FUN_00477620();
  iStack_4 = iVar4;
  FUN_004780a0();
  iVar2 = param_2;
  iStack_18 = 0;
  if (0 < iVar4) {
    do {
      iVar4 = iStack_18;
      FUN_004774b0(&iStack_1c,&DAT_00638f4c,iStack_18);
      FUN_0047a670(iStack_1c + 6,s_Drive__1_0_006449ec);
      FUN_0047b500();
      FUN_0047b520(&param_2,0);
      fVar7 = (float10)FUN_0047b4a0(1);
      fStack_10 = (float)fVar7;
      iStack_8 = (**(code **)(*param_1 + 0x60))(&param_2,fStack_10);
      if (iStack_8 != 0) {
        uVar5 = (uint)*(ushort *)(iVar2 + 8);
        if ((uint)*(ushort *)(iVar2 + 10) < uVar5 + 1) {
          uVar6 = uVar5;
          if (*(ushort *)(iVar2 + 8) < 2) {
            uVar6 = 1;
          }
          fStack_10 = (float)(uVar5 + uVar6);
          if ((uint)DAT_0063fdc4 < uVar5 + uVar6) {
            fStack_10 = (float)(uint)DAT_0063fdc4;
          }
          uVar5 = (int)fStack_10 * 4;
          iVar4 = FUN_0047baf0(uVar5,&uStack_c);
          if ((iVar4 == 0) || (uStack_c == uVar5)) {
            uVar3 = SUB42(fStack_10,0);
          }
          else {
            uVar3 = (undefined2)(uStack_c >> 2);
          }
          FUN_0054f320(*(int *)(iVar2 + 4),*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 8) * 4,
                       iVar4);
          FUN_0047bb80(*(undefined4 *)(iVar2 + 4),(uint)*(ushort *)(iVar2 + 10) << 2);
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
      FUN_004780a0();
      FUN_004780a0();
      iStack_18 = iVar4 + 1;
    } while (iStack_18 < iStack_4);
  }
  (**(code **)(*param_1 + 100))();
  FUN_00478e90();
  return;
}


