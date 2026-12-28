
/* ==== FUN_004cec10 @ 004cec10 ==== 
 * signature: undefined FUN_004cec10(void)
 * body: 004cec10-004ceebf
 */

void FUN_004cec10(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  FUN_00489d70(&local_10,param_1,s_general_0062d104,s_texturechange_00636e80,s_false_00631b70);
  cVar2 = FUN_00475510();
  FUN_00475e70();
  if (cVar2 != '\0') {
    param_3 = CONCAT31(param_3._1_3_,1);
  }
  FUN_00489d70(&local_10,param_1,s_General_0062bfa8,s_Morphable_006374d0,&DAT_0063158c);
  cVar2 = FUN_00475510();
  FUN_00475e70();
  if (cVar2 != '\0') {
    param_3 = (uint)CONCAT11(1,(char)param_3);
  }
  if ((*param_2 == '\0') || ((char)param_3 == '\0')) {
    iVar5 = *(int *)(param_1 + 0xc0);
    while (iVar5 != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xc0) + 4);
      FUN_0048baf0(*(int *)(param_1 + 0xc0));
      *(int *)(param_1 + 0xc0) = iVar5;
    }
    FUN_004f72f0(0);
    FUN_0057fc10();
  }
  local_10 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar6 = *(int **)(*(int *)(param_1 + 0xe8) + local_10 * 4);
      if (piVar6 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_0065885c) {
            bVar1 = 1;
            goto LAB_004ced20;
          }
        }
        bVar1 = 0;
LAB_004ced20:
        uVar4 = -(uint)bVar1 & (uint)piVar6;
        if (uVar4 == 0) {
          for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00658974) {
              bVar1 = 1;
              goto LAB_004cedc7;
            }
          }
          bVar1 = 0;
LAB_004cedc7:
          uVar4 = -(uint)bVar1 & (uint)piVar6;
          if (uVar4 == 0) {
            for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
                puVar3 = (undefined4 *)puVar3[1]) {
              if (puVar3 == &DAT_00658890) {
                bVar1 = 1;
                goto LAB_004cee80;
              }
            }
            bVar1 = 0;
LAB_004cee80:
            if ((-(uint)bVar1 & (uint)piVar6) != 0) {
              FUN_004cec10(-(uint)bVar1 & (uint)piVar6,param_2,param_3);
            }
          }
          else {
            iVar5 = 0;
            if ((*param_2 != '\0') && (piVar6 = (int *)(uVar4 + 0xf4), piVar6 != (int *)0x0)) {
              do {
                if (*piVar6 != 0) {
                  FUN_00489d70(auStack_8,*piVar6,s_general_0062d104,s_texturechange_00636e80,
                               s_false_00631b70);
                  cVar2 = FUN_00475510();
                  FUN_00475e70();
                  if (cVar2 != '\0') {
                    iVar5 = iVar5 + 1;
                  }
                }
                piVar6 = (int *)piVar6[1];
              } while (piVar6 != (int *)0x0);
              if (0 < iVar5) goto LAB_004ceea1;
            }
            FUN_00575fa0();
            (**(code **)(**(int **)(uVar4 + 0x18) + 0xa0))(&iStack_4,uVar4);
            if (iStack_4 != 0) {
              FUN_00401960();
            }
          }
        }
        else if ((param_3._1_1_ == '\0') && ((char)param_3 == '\0')) {
          (**(code **)(**(int **)(uVar4 + 0x18) + 0xa0))(&iStack_c,uVar4);
          if (iStack_c != 0) {
            FUN_00401960();
          }
        }
        else {
          if ((*param_2 == '\0') || ((char)param_3 == '\0')) {
            FUN_00472b20();
          }
          iVar5 = *(int *)(uVar4 + 0xec);
          FUN_0057a2a0(*(undefined2 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x1c),0,
                       *(undefined4 *)(iVar5 + 0x24),0);
          *(undefined2 *)(iVar5 + 0x2e) = 0xffff;
        }
      }
LAB_004ceea1:
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


