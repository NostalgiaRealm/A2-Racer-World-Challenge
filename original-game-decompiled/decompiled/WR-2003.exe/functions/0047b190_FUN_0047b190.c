
/* ==== FUN_0047b190 @ 0047b190 ==== 
 * signature: undefined FUN_0047b190(void)
 * body: 0047b190-0047b30e
 */

undefined4 FUN_0047b190(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = 0;
  FUN_005595ff(local_44,&DAT_00638f4c,param_2);
  uVar4 = param_1;
  piVar3 = (int *)FUN_0047b310(param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_0047bb40(4);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00477f50(local_44);
      FUN_00477f50(uVar4);
      bVar2 = true;
      bVar1 = true;
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar8 = &param_1;
      puVar7 = local_50;
      FUN_004779e0(local_4c,&DAT_006645e4);
      uVar4 = FUN_004779e0(puVar7,puVar8);
      FUN_004780e0(uVar4);
      FUN_004780a0();
      FUN_004780a0();
    }
    if (bVar1) {
      FUN_004780a0();
    }
    if (bVar2) {
      FUN_004780a0();
    }
    uVar5 = *(ushort *)(local_48 + 8) + 1;
    if (*(ushort *)(local_48 + 10) < uVar5) {
      uVar4 = FUN_00558420(uVar5);
      FUN_0048de20(uVar4);
    }
    puVar8 = (undefined4 *)(*(int *)(local_48 + 4) + (uint)*(ushort *)(local_48 + 8) * 4);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = piVar3;
    }
    *(short *)(local_48 + 8) = *(short *)(local_48 + 8) + 1;
  }
  iVar6 = FUN_0055a250(*piVar3 + 6,0x3d);
  FUN_00477f50(iVar6 + 1);
  uVar4 = FUN_00477620();
  FUN_004780a0();
  return uVar4;
}


