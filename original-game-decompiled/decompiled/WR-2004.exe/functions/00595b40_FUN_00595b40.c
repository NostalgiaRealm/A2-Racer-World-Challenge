
/* ==== FUN_00595b40 @ 00595b40 ==== 
 * signature: undefined FUN_00595b40(void)
 * body: 00595b40-00595e2b
 */

undefined1 __fastcall FUN_00595b40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_ESI;
  uint uVar7;
  code *local_210;
  uint local_20c;
  int local_208;
  undefined1 uStack_202;
  undefined1 uStack_201;
  undefined1 local_200 [248];
  undefined1 auStack_108 [264];
  
  cVar1 = FUN_00595a50();
  if (cVar1 == '\0') {
    return 0;
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      uVar2 = FUN_00538a60(0);
      FUN_004595c0(uVar2);
      FUN_0048ba30();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (DAT_00658dec != 0) {
    uVar7 = 0;
    if (*(uint *)(DAT_00658dec + 8) != 0) {
      piVar4 = *(int **)(DAT_00658dec + 0xc);
      do {
        if (*piVar4 != 0) {
          local_210 = (code *)(*(int **)(DAT_00658dec + 0xc))[uVar7];
          goto joined_r0x00595bd9;
        }
        uVar7 = uVar7 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar7 < *(uint *)(DAT_00658dec + 8));
    }
    local_210 = (code *)0x0;
joined_r0x00595bd9:
    while (local_210 != (code *)0x0) {
      FUN_004bf0d0(0);
      FUN_005b18c0(&local_210,&local_208,&local_20c);
      if (*(int *)(local_20c + 4) == 2) {
        FUN_005b1690(local_208);
      }
      FUN_0048ba30();
    }
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(param_1 + 0x48),&local_210,1);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_200,local_210);
      *(undefined1 *)((int)&local_208 + unaff_ESI) = 0;
      iVar3 = 0;
      do {
        cVar1 = *(char *)((int)&local_208 + iVar3);
        (&DAT_00658648)[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      } while (cVar1 != '\0');
      cVar1 = FUN_005b12d0(&local_208,&local_210);
      if (cVar1 == '\0') {
        FUN_00553aaf(auStack_108,s_NiStream__Unable_to_find_loader_f_00644978,&local_208);
        DAT_00658b14 = 5;
        FUN_00553aaf(&DAT_00658b80,s__s__s_00644970,"cannot find create function",&local_208);
        return 0;
      }
      piVar4 = (int *)(*local_210)();
      (**(code **)(*piVar4 + 0xc))(param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 8));
  }
  FUN_004bf640(*(undefined4 *)(param_1 + 0x48),&local_20c,1);
  FUN_005b36b0(local_20c);
  uVar7 = 0;
  if (local_20c != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(param_1 + 0x48),&local_208,1);
      if (local_208 == -1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + local_208 * 4);
      }
      FUN_00538a60(uVar2);
      FUN_005b0c60(uVar7,&local_210);
      if (local_210 != (code *)0x0) {
        FUN_00401960();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_20c);
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4) + 0x10))(param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4) + 0x28))();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  uVar7 = *(uint *)(param_1 + 4);
  uVar5 = FUN_005968f0(s_4_1_0_12_006449a8);
  if ((uVar7 < uVar5) && (uVar7 = 0, *(int *)(param_1 + 0x3c) != 0)) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4);
      if (piVar4 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_0065897c) {
            if (piVar4[6] == 0) {
              (**(code **)(*piVar4 + 0x54))(&uStack_201,0,&uStack_202);
            }
            break;
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  FUN_005afdc0();
  return 1;
}


