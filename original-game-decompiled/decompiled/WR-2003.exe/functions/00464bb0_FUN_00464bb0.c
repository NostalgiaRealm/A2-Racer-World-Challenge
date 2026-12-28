
/* ==== FUN_00464bb0 @ 00464bb0 ==== 
 * signature: undefined FUN_00464bb0(void)
 * body: 00464bb0-00464cdc
 */

undefined4 * __thiscall FUN_00464bb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x348);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00468990(param_2,param_1);
  FUN_00477f50(s_Checked_0063e950);
  puVar1 = puVar3 + 0xc0;
  FUN_0046f480(&param_2);
  *(undefined1 *)(puVar3 + 0xc4) = 1;
  *(undefined1 *)((int)puVar3 + 0x311) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_00616158;
  *(undefined1 *)((int)puVar3 + 0x322) = 0;
  *(undefined1 *)((int)puVar3 + 0x323) = 0;
  *(undefined1 *)(puVar3 + 0xc9) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  *puVar3 = &PTR_FUN_006167ac;
  puVar2 = (undefined4 *)puVar3[0xc2];
  if (puVar3 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar5 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar6 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            FUN_0047b740(iVar5,1);
            break;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    puVar3[0xc2] = puVar3;
    if ((uint)*(ushort *)((int)puVar3 + 0xa2) < *(ushort *)(puVar3 + 0x28) + 1) {
      uVar4 = FUN_00558420(*(ushort *)(puVar3 + 0x28) + 1);
      FUN_0048de20(uVar4);
    }
    piVar6 = (int *)(puVar3[0x27] + (uint)*(ushort *)(puVar3 + 0x28) * 4);
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)puVar1;
    }
    *(short *)(puVar3 + 0x28) = *(short *)(puVar3 + 0x28) + 1;
  }
  return puVar3;
}


