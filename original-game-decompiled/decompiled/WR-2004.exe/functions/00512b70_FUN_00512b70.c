
/* ==== FUN_00512b70 @ 00512b70 ==== 
 * signature: undefined FUN_00512b70(void)
 * body: 00512b70-00512e1b
 */

undefined4 * __thiscall FUN_00512b70(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  float fStack_14;
  float fStack_10;
  undefined4 *puStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = FUN_004774d0(s_lantern_0063c624);
  puVar4 = param_2;
  if (((iVar3 != 0) && (cVar2 = FUN_00478510(s_hasCoronas_0063c618,0), cVar2 != '\0')) &&
     (local_24 = FUN_00478670(s_coronacount_0063c60c,0), 0 < local_24)) {
    fVar9 = (float10)FUN_004785c0(s_viewingdistance_0063c5fc,0x42c80000);
    param_3 = (undefined4 *)(float)fVar9;
    iVar3 = thunk_FUN_00479a60(0x24);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00512640(param_2,param_3);
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0x34);
    param_3 = puVar4;
    if ((uint)*(ushort *)(param_1 + 0x36) < uVar5 + 1) {
      uVar7 = uVar5;
      if (*(ushort *)(param_1 + 0x34) < 2) {
        uVar7 = 1;
      }
      uVar8 = uVar7 + uVar5;
      if ((uint)DAT_00631b00 < uVar7 + uVar5) {
        uVar8 = (uint)DAT_00631b00;
      }
      FUN_00514330(uVar8);
    }
    if (*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4 != 0) {
      FUN_004bf620(&param_3);
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
    if (param_3 != (undefined4 *)0x0) {
      iVar3 = param_3[1];
      param_3[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        param_3[1] = -1;
        (**(code **)*param_3)(1);
      }
    }
    iVar3 = 0;
    if (0 < local_24) {
      do {
        FUN_00475330(&local_28,s_translate__d_0063c5ec,iVar3);
        FUN_00478330(local_28 + 6,s_0_0_0_006349a8);
        FUN_004791c0(auStack_20,0);
        fVar9 = (float10)FUN_00475470();
        param_3 = (undefined4 *)(float)fVar9;
        FUN_00475e70();
        FUN_004791c0(auStack_1c,1);
        fVar9 = (float10)FUN_00475470();
        fStack_14 = (float)fVar9;
        FUN_00475e70();
        FUN_004791c0(auStack_18,2);
        fVar9 = (float10)FUN_00475470();
        fStack_10 = (float)fVar9;
        FUN_00475e70();
        puStack_c = param_3;
        fStack_4 = fStack_10;
        uVar5 = (uint)*(ushort *)(puVar4 + 3);
        fStack_8 = fStack_14;
        if ((uint)*(ushort *)((int)puVar4 + 0xe) < uVar5 + 1) {
          uVar7 = uVar5;
          if (*(ushort *)(puVar4 + 3) < 2) {
            uVar7 = 1;
          }
          param_3 = (undefined4 *)(uVar7 + uVar5);
          if ((undefined4 *)(uint)DAT_00631b00 < (undefined4 *)(uVar7 + uVar5)) {
            param_3 = (undefined4 *)(uint)DAT_00631b00;
          }
          uVar6 = FUN_004ded50(&param_3);
          FUN_0048bfc0(puVar4[2],puVar4[2] + (uint)*(ushort *)(puVar4 + 3) * 0xc,uVar6);
          FUN_00479a20(puVar4[2],(uint)*(ushort *)((int)puVar4 + 0xe) * 0xc);
          puVar4[2] = uVar6;
          *(undefined2 *)((int)puVar4 + 0xe) = param_3._0_2_;
        }
        pfVar1 = (float *)(puVar4[2] + (uint)*(ushort *)(puVar4 + 3) * 0xc);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = (float)puStack_c;
          pfVar1[1] = fStack_8;
          pfVar1[2] = fStack_4;
        }
        *(short *)(puVar4 + 3) = *(short *)(puVar4 + 3) + 1;
        FUN_00475e70();
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_24);
    }
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return puVar4;
}


