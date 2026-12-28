
/* ==== FUN_00478ca0 @ 00478ca0 ==== 
 * signature: undefined FUN_00478ca0(void)
 * body: 00478ca0-00478e23
 */

float10 FUN_00478ca0(undefined4 param_1,float param_2)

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
  FUN_00553aaf(local_44,&DAT_00631af4,2,(double)param_2);
  piVar4 = (int *)FUN_00478fb0();
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_004799e0();
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00475d20();
      FUN_00475d20();
      bVar3 = true;
      bVar2 = true;
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20();
        FUN_00552acd();
      }
      uVar6 = CONCAT44(&param_1,local_50);
      FUN_00475820(local_4c,&DAT_006560b0);
      FUN_00475820(uVar6);
      FUN_00475eb0();
      FUN_00475e70();
      FUN_00475e70();
    }
    if (bVar2) {
      FUN_00475e70();
    }
    if (bVar3) {
      FUN_00475e70();
    }
    if ((uint)*(ushort *)(local_48 + 10) < *(ushort *)(local_48 + 8) + 1) {
      FUN_004bf5f0();
      FUN_0048bc30();
    }
    puVar1 = (undefined4 *)(*(int *)(local_48 + 4) + (uint)*(ushort *)(local_48 + 8) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar4;
    }
    *(short *)(local_48 + 8) = *(short *)(local_48 + 8) + 1;
  }
  FUN_00554700(*piVar4 + 6,0x3d);
  FUN_00475d20();
  fVar5 = (float10)FUN_00475470();
  param_2 = (float)fVar5;
  FUN_00475e70();
  return (float10)param_2;
}


