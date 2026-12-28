
/* ==== FUN_004a16e0 @ 004a16e0 ==== 
 * signature: undefined FUN_004a16e0(void)
 * body: 004a16e0-004a1727
 */

undefined4 * __fastcall FUN_004a16e0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_00614340;
    FUN_00477f20();
    puVar4[3] = 0x40a00000;
    *(undefined1 *)(puVar4 + 4) = 1;
    *(undefined1 *)((int)puVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 1;
    *(undefined1 *)((int)puVar4 + 0x13) = 1;
    puVar4[5] = DAT_00641ffc;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined2 *)(puVar4 + 9) = 0;
    *(undefined2 *)((int)puVar4 + 0x26) = 0;
    *puVar4 = &PTR_FUN_006183f4;
  }
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar2 = param_1[2];
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_006183cc;
  *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  param_1[4] = 0xbf800000;
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(iVar2 + 0x13);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar2 + 0x12);
  fVar1 = *(float *)(iVar2 + 0x18);
  if (*(char *)(iVar2 + 0x11) != '\0') {
    FUN_00559d50(*(undefined4 *)(iVar2 + 0x14));
    fVar3 = *(float *)(iVar2 + 0xc);
    iVar5 = FUN_00559d5a();
    fVar1 = (float)(iVar5 % 10000) * fVar3 * 0.0001 + fVar1;
    if (*(float *)(iVar2 + 0xc) < fVar1) {
      do {
        fVar1 = fVar1 - *(float *)(iVar2 + 0xc);
      } while (*(float *)(iVar2 + 0xc) < fVar1);
    }
  }
  param_1[5] = fVar1;
  FUN_004a1430(0);
  *param_1 = &PTR_FUN_006183e0;
  return param_1;
}


