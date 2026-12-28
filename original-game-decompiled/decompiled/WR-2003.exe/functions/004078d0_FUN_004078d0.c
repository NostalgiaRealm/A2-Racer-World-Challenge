
/* ==== FUN_004078d0 @ 004078d0 ==== 
 * signature: undefined FUN_004078d0(void)
 * body: 004078d0-00407a61
 */

void __fastcall FUN_004078d0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_00477f50(&DAT_00639a60);
  FUN_00477f50(s_FadeProperties_ini_00639fbc);
  FUN_005067e0(&local_4,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00477f20();
  FUN_00477f20();
  iVar5 = 0;
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(iVar1 + 8) + iVar5 * 4);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 8);
      }
      if (((iVar6 != 0) &&
          (FUN_004780e0(*(int *)(iVar6 + 0x50) + 8), (*(uint *)(iVar6 + 8) >> 3 & 1) != 0)) &&
         (*(int *)(iVar6 + 0x6c) != 0)) {
        for (uVar3 = FUN_00554690(); uVar3 != 0; uVar3 = *(uint *)(uVar3 + 0x10)) {
          cVar2 = FUN_00407a70(&DAT_00666f88);
          uVar4 = -(uint)(cVar2 != '\0') & uVar3;
          if (uVar4 != 0) {
            puVar7 = *(undefined1 **)(uVar4 + 0x14);
            goto LAB_004079b5;
          }
        }
        puVar7 = &DAT_006633a4;
LAB_004079b5:
        FUN_00477f50(puVar7);
        FUN_004780e0(local_c);
        FUN_004780a0();
        if (*(short *)(local_14 + 2) != 0) {
          FUN_00407aa0(&local_14,&local_10);
        }
        if (*(short *)(local_10 + 2) != 0) {
          FUN_004797f0(local_10 + 6);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  FUN_004780a0();
  FUN_004780a0();
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return;
}


