
/* ==== FUN_0048d400 @ 0048d400 ==== 
 * signature: undefined FUN_0048d400(void)
 * body: 0048d400-0048d594
 */

int FUN_0048d400(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  char local_29;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  ushort local_10;
  ushort uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  code *local_8;
  char local_4;
  
  local_20 = 0;
  piVar4 = (int *)FUN_0059db20();
  uVar5 = 0;
  if (piVar4[2] != 0) {
    piVar7 = (int *)piVar4[3];
    do {
      if (*piVar7 != 0) {
        puVar8 = (undefined4 *)((int *)piVar4[3])[uVar5];
        goto LAB_0048d430;
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar5 < (uint)piVar4[2]);
  }
  puVar8 = (undefined4 *)0x0;
LAB_0048d430:
  FUN_004dcef0();
  local_c = 0;
  uStack_a = 0;
  local_8 = FUN_0048d5a0;
  local_4 = '\0';
  iVar6 = 0;
  do {
    if (puVar8 == (undefined4 *)0x0) {
      iVar10 = 0;
      if (local_10 != 0) {
        do {
          cVar3 = FUN_00599c80();
          if (cVar3 == '\0') {
            iVar6 = iVar6 + 1;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)local_10);
      }
      FUN_0047bb80(local_14,(uint)uStack_e << 3);
      return iVar6;
    }
    local_28 = (undefined4 *)0x0;
    uVar1 = *puVar8;
    FUN_004fc050(puVar8 + 1);
    puVar9 = (undefined4 *)puVar8[2];
    if (puVar9 == (undefined4 *)0x0) {
      iVar6 = (**(code **)(*piVar4 + 4))(*puVar8);
      uVar5 = iVar6 + 1;
      if (uVar5 < (uint)piVar4[2]) {
        puVar8 = (undefined4 *)(piVar4[3] + uVar5 * 4);
        do {
          puVar9 = (undefined4 *)*puVar8;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0048d4a5;
          uVar5 = uVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar5 < (uint)piVar4[2]);
      }
      puVar9 = (undefined4 *)0x0;
    }
LAB_0048d4a5:
    puVar2 = local_28;
    iVar6 = local_20;
    puVar8 = puVar9;
    if (local_28 != (undefined4 *)0x0) {
      cVar3 = FUN_00407a70(&DAT_006671c8);
      uVar5 = -(uint)(cVar3 != '\0') & (uint)puVar2;
      if (((uVar5 != 0) && (*(int *)(uVar5 + 0x20) == 0)) &&
         ((local_24 = uVar1, local_1c = uVar5, local_18 = uVar1,
          iVar6 = FUN_0048def0(&local_24,&local_29), local_4 == '\0' || (local_29 == '\0')))) {
        FUN_0048e410(local_14 + iVar6 * 8,1,&local_1c);
      }
      iVar6 = local_20;
      if (((local_28 != (undefined4 *)0x0) &&
          (iVar10 = local_28[1], local_28[1] = iVar10 + -1, iVar10 + -1 == 0)) &&
         (local_28 != (undefined4 *)0x0)) {
        (**(code **)*local_28)(1);
        iVar6 = local_20;
      }
    }
  } while( true );
}


