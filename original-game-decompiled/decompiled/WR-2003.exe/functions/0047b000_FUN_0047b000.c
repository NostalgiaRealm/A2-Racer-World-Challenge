
/* ==== FUN_0047b000 @ 0047b000 ==== 
 * signature: undefined FUN_0047b000(void)
 * body: 0047b000-0047b189
 */

float10 FUN_0047b000(undefined4 param_1,float param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  bVar3 = false;
  bVar2 = false;
  local_4 = 0;
  FUN_005595ff(local_44,&DAT_0063fdb8,2,(double)param_2);
  piVar4 = (int *)FUN_0047b310();
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_0047bb40();
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00477f50();
      FUN_00477f50();
      bVar3 = true;
      bVar2 = true;
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50();
        FUN_0055861d();
      }
      uVar6 = CONCAT44(&param_1,local_50);
      FUN_004779e0(local_4c,&DAT_006645e4);
      FUN_004779e0(uVar6);
      FUN_004780e0();
      FUN_004780a0();
      FUN_004780a0();
    }
    if (bVar2) {
      FUN_004780a0();
    }
    if (bVar3) {
      FUN_004780a0();
    }
    if ((uint)*(ushort *)(local_48 + 10) < *(ushort *)(local_48 + 8) + 1) {
      FUN_00558420();
      FUN_0048de20();
    }
    puVar1 = (undefined4 *)(*(int *)(local_48 + 4) + (uint)*(ushort *)(local_48 + 8) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar4;
    }
    *(short *)(local_48 + 8) = *(short *)(local_48 + 8) + 1;
  }
  FUN_0055a250(*piVar4 + 6,0x3d);
  FUN_00477f50();
  fVar5 = (float10)FUN_00477610();
  param_2 = (float)fVar5;
  FUN_004780a0();
  return (float10)param_2;
}


