
/* ==== FUN_0048b270 @ 0048b270 ==== 
 * signature: undefined FUN_0048b270(void)
 * body: 0048b270-0048b401
 */

int FUN_0048b270(void)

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
  char local_2d;
  undefined4 *local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  ushort local_10;
  ushort local_e;
  undefined4 local_c;
  code *local_8;
  char local_4;
  
  local_20 = 0;
  piVar4 = (int *)FUN_00596980();
  uVar5 = 0;
  if (piVar4[2] != 0) {
    piVar7 = (int *)piVar4[3];
    do {
      if (*piVar7 != 0) {
        puVar8 = (undefined4 *)((int *)piVar4[3])[uVar5];
        goto LAB_0048b2a4;
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar5 < (uint)piVar4[2]);
  }
  puVar8 = (undefined4 *)0x0;
LAB_0048b2a4:
  local_28 = piVar4;
  FUN_004bdac0();
  local_c = 0;
  local_8 = FUN_0048b410;
  local_4 = '\0';
  iVar6 = 0;
  do {
    if (puVar8 == (undefined4 *)0x0) {
      iVar10 = 0;
      if (local_10 != 0) {
        do {
          cVar3 = FUN_00592cf0();
          if (cVar3 == '\0') {
            iVar6 = iVar6 + 1;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)local_10);
      }
      FUN_00479a20(local_14,(uint)local_e << 3);
      return iVar6;
    }
    local_2c = (undefined4 *)0x0;
    uVar1 = *puVar8;
    FUN_004595c0(puVar8 + 1);
    puVar9 = (undefined4 *)puVar8[2];
    if (puVar9 == (undefined4 *)0x0) {
      iVar6 = (**(code **)(*piVar4 + 4))(*puVar8);
      uVar5 = iVar6 + 1;
      if (uVar5 < (uint)piVar4[2]) {
        puVar8 = (undefined4 *)(piVar4[3] + uVar5 * 4);
        do {
          puVar9 = (undefined4 *)*puVar8;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0048b319;
          uVar5 = uVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar5 < (uint)piVar4[2]);
      }
      puVar9 = (undefined4 *)0x0;
    }
LAB_0048b319:
    puVar2 = local_2c;
    iVar6 = local_20;
    puVar8 = puVar9;
    if (local_2c != (undefined4 *)0x0) {
      cVar3 = FUN_004079d0(&DAT_00658b18);
      uVar5 = -(uint)(cVar3 != '\0') & (uint)puVar2;
      if (((uVar5 != 0) && (*(int *)(uVar5 + 0x20) == 0)) &&
         ((local_24 = uVar1, local_1c = uVar5, local_18 = uVar1,
          iVar6 = FUN_0048bcf0(&local_24,&local_2d), local_4 == '\0' || (local_2d == '\0')))) {
        FUN_0048c310(local_14 + iVar6 * 8,1,&local_1c);
      }
      iVar6 = local_20;
      piVar4 = local_28;
      if ((local_2c != (undefined4 *)0x0) &&
         (iVar10 = local_2c[1], local_2c[1] = iVar10 + -1, iVar10 + -1 == 0)) {
        (**(code **)*local_2c)(1);
        iVar6 = local_20;
        piVar4 = local_28;
      }
    }
  } while( true );
}


