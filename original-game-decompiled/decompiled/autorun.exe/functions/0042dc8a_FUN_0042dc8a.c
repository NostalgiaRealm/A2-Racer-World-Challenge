
/* ==== FUN_0042dc8a @ 0042dc8a ==== 
 * signature: undefined __register FUN_0042dc8a(int param_1, int * param_2)
 * body: 0042dc8a-0042dc8b
 */

void FUN_0042dc8a(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449b78,(int *)&puStack_8);
    FUN_004052c8((undefined4 *)PTR_PTR_00449aa0,(int *)&puStack_c);
    FUN_00403c70((int *)&puStack_8,puStack_c);
    piVar2 = FUN_0040aa68((int *)&DAT_00406f30,'\x01',puStack_8);
    FUN_004034b8(piVar2);
    pcVar1 = pcStack_24;
  }
  pcStack_24 = pcVar1;
  if (param_2[1] == 0) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449b78,(int *)&puStack_10);
    FUN_004052c8((undefined4 *)PTR_PTR_00449cc8,(int *)&puStack_14);
    FUN_00403c70((int *)&puStack_10,puStack_14);
    piVar2 = FUN_0040aa68((int *)&DAT_00406f30,'\x01',puStack_10);
    FUN_004034b8(piVar2);
  }
  iVar3 = FUN_0042c5e0(param_2[5]);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 100);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar3 + 0x10) = 0;
  }
  else if (iVar3 == 2) {
    piVar2 = (int *)param_2[6];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)param_2[3];
    }
    if (piVar2[1] == 0) {
      if (param_2[5] == *(int *)(param_1 + 100)) {
        piVar2[8] = *(int *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 100) + 0x20);
        FUN_00402d60(*(int **)(param_1 + 100));
        *(int **)(param_1 + 100) = piVar2;
        piVar2[3] = 0;
        piVar2[6] = 0;
        piVar2[5] = 0;
        FUN_0042e414(param_1);
      }
      else {
        iVar3 = *(int *)(param_2[5] + 0x18);
        *(int *)(piVar2[2] + 0x18) = iVar3;
        if (iVar3 == 0) {
          *(int *)(*(int *)(param_2[5] + 0x14) + 8) = piVar2[2];
        }
        else {
          *(int *)(iVar3 + 0xc) = piVar2[2];
        }
        iVar3 = piVar2[2];
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2[5] + 0x14);
        do {
          iVar3 = *(int *)(iVar3 + 0xc);
          *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2[5] + 0x14);
        } while (*(int *)(iVar3 + 0xc) != 0);
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2[5] + 0xc);
        if (*(int *)(iVar3 + 0xc) != 0) {
          *(int *)(*(int *)(iVar3 + 0xc) + 0x18) = iVar3;
        }
        FUN_0042cd08(param_1,*(int *)(iVar3 + 0x14),extraout_ECX);
        FUN_00402d60((int *)param_2[5]);
        FUN_00402d60(piVar2);
      }
    }
    else {
      iVar3 = param_2[5];
      if (*(int *)(param_1 + 100) == iVar3) {
        *(int **)(*(int *)(param_1 + 100) + 8) = piVar2;
        piVar2[6] = 0;
        piVar2[3] = 0;
        iVar3 = FUN_0042c63c(*(int *)(param_1 + 100));
        piVar2[8] = iVar3;
        FUN_0042c918((int)piVar2);
        uVar4 = extraout_ECX_00;
      }
      else {
        *(undefined1 *)(iVar3 + 0x10) = 0;
        *(int *)(iVar3 + 4) = piVar2[1];
        *(undefined4 *)(iVar3 + 8) = 0;
        FUN_00402d60(piVar2);
        uVar4 = extraout_ECX_01;
      }
      FUN_0042cd08(param_1,param_2[5],uVar4);
    }
  }
  else {
    iVar3 = param_2[6];
    if (iVar3 == 0) {
      *(int *)(param_2[5] + 8) = param_2[3];
      iVar3 = param_2[3];
      *(undefined4 *)(iVar3 + 0x18) = 0;
      FUN_0042c918(iVar3);
      uVar4 = extraout_ECX_02;
    }
    else {
      *(int *)(iVar3 + 0xc) = param_2[3];
      if (param_2[3] != 0) {
        *(int *)(param_2[3] + 0x18) = iVar3;
      }
      iVar3 = param_2[6];
      *(int *)(iVar3 + 0x20) = param_2[8];
      FUN_0042c918(iVar3);
      uVar4 = extraout_ECX_03;
    }
    FUN_0042cd08(param_1,param_2[5],uVar4);
  }
  FUN_00402d60(param_2);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042dee9;
  pcStack_28 = (code *)0x42dee1;
  FUN_00403a0c((int *)&puStack_14,4);
  return;
}


