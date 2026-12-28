
/* ==== FUN_00602aa0 @ 00602aa0 ==== 
 * signature: undefined FUN_00602aa0(void)
 * body: 00602aa0-00602c9c
 */

bool FUN_00602aa0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar5 = 0;
  local_c = 0;
  if (DAT_006677a4 == 2) {
    return false;
  }
  iVar3 = FUN_006006e0();
  bVar7 = iVar3 != 0;
  iVar3 = DAT_00667d74;
joined_r0x00602ae3:
  for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    if ((*(uint *)(iVar3 + 0x50) & 0x10000000) != 0) {
      if (DAT_00667618 == 0) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xefffffff;
      }
      FUN_00602ca0(iVar3);
    }
  }
  iVar3 = DAT_00667d74;
  piVar6 = DAT_00667d98;
  if (DAT_00667618 == 0) {
    return false;
  }
  for (; (DAT_00667d98 = piVar6, iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
      iVar3 = *(int *)(iVar3 + 0x30)) {
    if ((*(uint *)(iVar3 + 0x50) & 0x10000000) != 0) {
      iVar4 = *(int *)(iVar3 + 0x34);
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xefffffff;
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 4);
        piVar6 = (int *)(iVar4 + 8);
        while (iVar1 != 0) {
          if (((*(uint *)(iVar1 + 0x14) & 0x4000000) != 0) &&
             (iVar4 = FUN_00602e40(iVar1,iVar3), iVar4 != 0)) {
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + -1;
          }
          iVar1 = *piVar6;
          piVar6 = piVar6 + 1;
        }
      }
    }
    piVar6 = DAT_00667d98;
  }
  do {
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_reducevertices__renamed__d_sh_006627a8,iVar5,local_c,bVar7);
      }
      return bVar7;
    }
    uVar2 = piVar6[5];
    if ((((uVar2 & 0x4000000) != 0) && ((uVar2 & 0x8000000) == 0)) &&
       (piVar6[5] = uVar2 & 0xfbffffff, 3 < DAT_006677a4)) {
      if (2 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_redundant_vertex__check_if_v__006627fc,uVar2 & 0xffffff);
      }
      local_4 = FUN_00602950(piVar6);
      if (local_4 != 0) {
        local_8 = FUN_00603aa0(piVar6);
        iVar3 = FUN_005ff1f0(piVar6,local_4,local_8);
        if (iVar3 != 0) {
          FUN_00603210(piVar6,iVar3,local_8,0,0);
        }
        FUN_005dc8c0(&local_8);
        FUN_005dc8c0(&local_4);
        if (iVar3 != 0) {
          local_c = local_c + 1;
          iVar3 = FUN_006006e0();
          if (iVar3 != 0) break;
        }
      }
    }
    piVar6 = (int *)*piVar6;
  } while( true );
  bVar7 = true;
  iVar3 = DAT_00667d74;
  goto joined_r0x00602ae3;
}


