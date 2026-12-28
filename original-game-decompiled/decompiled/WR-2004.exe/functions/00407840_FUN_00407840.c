
/* ==== FUN_00407840 @ 00407840 ==== 
 * signature: undefined FUN_00407840(void)
 * body: 00407840-004079cf
 */

void __fastcall FUN_00407840(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 *local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  local_4 = param_1;
  FUN_00475d20(&DAT_0062ba08);
  FUN_00475d20(s_FadeProperties_ini_0062bf44);
  FUN_00501c70(&local_8,local_10,local_c);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475cf0();
  FUN_00475cf0();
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
          (FUN_00475eb0(*(int *)(iVar6 + 0x50) + 8), (*(uint *)(iVar6 + 8) >> 3 & 1) != 0)) &&
         (*(int *)(iVar6 + 0x6c) != 0)) {
        for (uVar3 = FUN_00503500(); uVar3 != 0; uVar3 = *(uint *)(uVar3 + 0x10)) {
          cVar2 = FUN_004079d0(&DAT_00658910);
          uVar4 = -(uint)(cVar2 != '\0') & uVar3;
          if (uVar4 != 0) {
            puVar7 = *(undefined1 **)(uVar4 + 0x14);
            goto LAB_00407926;
          }
        }
        puVar7 = &DAT_00654ebc;
LAB_00407926:
        FUN_00475d20(puVar7);
        FUN_00475eb0(local_10);
        FUN_00475e70();
        if (*(short *)(local_18 + 2) != 0) {
          FUN_00407a00(&local_18,&local_14);
        }
        if (*(short *)(local_14 + 2) != 0) {
          FUN_004774d0(local_14 + 6);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  FUN_00475e70();
  FUN_00475e70();
  if (local_8 != (undefined4 *)0x0) {
    iVar1 = local_8[1];
    local_8[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  return;
}


