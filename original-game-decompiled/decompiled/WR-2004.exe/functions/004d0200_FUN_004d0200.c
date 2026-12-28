
/* ==== FUN_004d0200 @ 004d0200 ==== 
 * signature: undefined FUN_004d0200(void)
 * body: 004d0200-004d036a
 */

void __fastcall FUN_004d0200(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float10 fVar8;
  int local_10;
  undefined1 local_c [12];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
  FUN_004a0a20();
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(iVar4 + 0x8c);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(iVar4 + 0x90);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(iVar4 + 0x94);
  FUN_004a0a20();
  puVar1 = (undefined4 *)(iVar4 + 0x68);
  puVar6 = (undefined4 *)(param_1 + 0x1cc);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004a0a20();
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(iVar4 + 0x98);
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(iVar4 + 0x9c);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(iVar4 + 0xa0);
  FUN_004a0a20();
  FUN_004a0a20();
  puVar1 = (undefined4 *)
           FUN_005ad610(local_c,(undefined4 *)(iVar4 + 0x98),(undefined4 *)(iVar4 + 0x68));
  *(undefined4 *)(param_1 + 0x1fc) = *puVar1;
  *(undefined4 *)(param_1 + 0x200) = puVar1[1];
  *(undefined4 *)(param_1 + 0x204) = puVar1[2];
  iVar4 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
  *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(iVar4 + 0x120);
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(iVar4 + 0x124);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(*(int *)(iVar4 + 0x118) + 0xa4);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(*(int *)(iVar4 + 0x118) + 0x3c);
  local_10 = 4;
  pfVar5 = (float *)(param_1 + 0xf0);
  puVar1 = (undefined4 *)(iVar4 + 0xd8);
  do {
    pfVar2 = (float *)(**(code **)(*(int *)*puVar1 + 4))();
    pfVar5[-0xc] = *pfVar2;
    pfVar5[-0xb] = pfVar2[1];
    pfVar5[-10] = pfVar2[2];
    pfVar2 = (float *)(**(code **)(*(int *)*puVar1 + 8))();
    pfVar7 = pfVar5 + -9;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar7 = pfVar7 + 1;
    }
    fVar8 = (float10)(**(code **)(*(int *)*puVar1 + 0x10))();
    pfVar5[1] = 0.0;
    *pfVar5 = (float)fVar8;
    pfVar5[3] = (float)puVar1[0x43];
    local_10 = local_10 + -1;
    pfVar5[2] = (float)puVar1[0x47];
    pfVar5 = pfVar5 + 0x10;
    puVar1 = puVar1 + 1;
  } while (local_10 != 0);
  return;
}


