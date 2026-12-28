
/* ==== FUN_0040bad0 @ 0040bad0 ==== 
 * signature: undefined FUN_0040bad0(void)
 * body: 0040bad0-0040bd3a
 */

int FUN_0040bad0(uint param_1,undefined4 param_2,int *param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  int local_e0;
  int *local_dc;
  ushort local_d8;
  ushort uStack_d6;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [200];
  
  FUN_00475cf0();
  uVar6 = 0;
  local_cc = 0;
  local_dc = (int *)0x0;
  local_d8 = 0;
  uStack_d6 = 0;
  iVar3 = FUN_00566750(param_2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    local_e0 = iVar3;
    FUN_0041b5f0(&local_e0);
    FUN_0041b310();
  }
  if (param_1 != 0) {
    cVar2 = FUN_004079d0(&DAT_00658890);
    param_1 = -(uint)(cVar2 != '\0') & param_1;
    if ((param_1 != 0) && (*(int *)(param_1 + 0xf0) != 0)) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
        if (iVar3 != 0) {
          FUN_0040bd40(iVar3,&local_dc,param_2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xf0));
    }
  }
  if (local_d8 == 0) {
    if (param_4 == '\0') goto LAB_0040bc23;
    iVar3 = *param_3;
    uVar4 = FUN_00566250(local_c8,200);
    pcVar7 = s_No__s_property_found_below_eleme_0062c4b4;
  }
  else {
    local_cc = *local_dc;
    if (local_d8 < 2) {
      FUN_00475f00(&DAT_00654ebc);
      goto LAB_0040bc23;
    }
    iVar3 = *param_3;
    uVar4 = FUN_00566250(local_c8,200);
    pcVar7 = s_Found_more_than_one__s_property_b_0062c480;
  }
  uVar4 = FUN_00475330(&local_e0,pcVar7,iVar3 + 6,uVar4);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
LAB_0040bc23:
  piVar1 = local_dc + local_d8;
  for (piVar5 = local_dc; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    FUN_0041bdd0(0);
  }
  FUN_00479a20(local_dc,(uint)uStack_d6 << 2);
  local_d8 = 0;
  uStack_d6 = 0;
  local_dc = (int *)0x0;
  if ((local_cc != 0) && (2 < *(uint *)(local_cc + 4))) {
    if (*(short *)(local_d0 + 2) != 0) {
      FUN_00475fd0(&DAT_0062c47c);
    }
    iVar3 = *param_3;
    uVar4 = FUN_00566250(local_c8,200);
    uVar4 = FUN_00475330(&local_e0,s_Found_shared__s_property_below_e_0062c43c,iVar3 + 6,uVar4);
    FUN_00475f90(uVar4);
    FUN_00475e70();
  }
  piVar1 = local_dc + local_d8;
  for (piVar5 = local_dc; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    FUN_0041b310();
  }
  FUN_00479a20(local_dc,(uint)uStack_d6 << 2);
  local_d8 = 0;
  uStack_d6 = 0;
  local_dc = (int *)0x0;
  FUN_00475e70();
  return local_cc;
}


