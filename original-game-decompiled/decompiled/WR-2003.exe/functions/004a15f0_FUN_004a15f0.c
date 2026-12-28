
/* ==== FUN_004a15f0 @ 004a15f0 ==== 
 * signature: undefined FUN_004a15f0(void)
 * body: 004a15f0-004a16d5
 */

undefined4 * FUN_004a15f0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_00614340;
    puVar4[2] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *(undefined1 *)(puVar4 + 6) = 0;
    *(undefined1 *)((int)puVar4 + 0x19) = 0;
    puVar4[5] = 0;
    *puVar4 = &PTR_FUN_006183cc;
    *(undefined2 *)((int)puVar4 + 0xe) = 0xffff;
    *(undefined2 *)(puVar4 + 3) = 0xffff;
    puVar4[4] = 0xbf800000;
    iVar2 = puVar4[2];
    *(undefined1 *)((int)puVar4 + 0x19) = *(undefined1 *)(iVar2 + 0x13);
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(iVar2 + 0x12);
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
    puVar4[5] = fVar1;
    FUN_004a1430(0);
    *puVar4 = &PTR_FUN_006183e0;
    return puVar4;
  }
  return (undefined4 *)0x0;
}


