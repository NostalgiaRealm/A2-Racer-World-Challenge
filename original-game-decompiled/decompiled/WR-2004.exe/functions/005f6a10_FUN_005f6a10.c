
/* ==== FUN_005f6a10 @ 005f6a10 ==== 
 * signature: undefined FUN_005f6a10(void)
 * body: 005f6a10-005f6c13
 */

bool FUN_005f6a10(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_c = 0;
  local_10 = 0;
  if (DAT_006590ec == 2) {
    return false;
  }
  iVar2 = FUN_005f46e0();
  bVar6 = iVar2 != 0;
  iVar2 = DAT_006596bc;
joined_r0x005f6a5b:
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    if ((*(uint *)(iVar2 + 0x50) & 0x10000000) != 0) {
      if (DAT_00658f60 == 0) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xefffffff;
      }
      FUN_005f6c20(iVar2);
    }
  }
  iVar2 = DAT_006596bc;
  piVar5 = DAT_006596e0;
  if (DAT_00658f60 == 0) {
    return false;
  }
  for (; (DAT_006596e0 = piVar5, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    if ((*(uint *)(iVar2 + 0x50) & 0x10000000) != 0) {
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xefffffff;
      if (*(int *)(iVar2 + 0x34) != 0) {
        piVar5 = (int *)(*(int *)(iVar2 + 0x34) + 4);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          piVar4 = piVar5 + 1;
          if (((*(uint *)(iVar3 + 0x14) & 0x4000000) != 0) &&
             (iVar3 = FUN_005f6dc0(iVar3,iVar2), iVar3 != 0)) {
            local_c = local_c + 1;
            piVar4 = piVar5;
          }
          piVar5 = piVar4;
          iVar3 = *piVar4;
        }
      }
    }
    piVar5 = DAT_006596e0;
  }
  do {
    if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_reducevertices__renamed__d_sh_006542d8,local_c,local_10,bVar6
                    );
      }
      return bVar6;
    }
    uVar1 = piVar5[5];
    if ((((uVar1 & 0x4000000) != 0) && ((uVar1 & 0x8000000) == 0)) &&
       (piVar5[5] = uVar1 & 0xfbffffff, 3 < DAT_006590ec)) {
      if (2 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_redundant_vertex__check_if_v__0065432c,uVar1 & 0xffffff);
      }
      local_4 = FUN_005f68e0(piVar5);
      if (local_4 != 0) {
        local_8 = FUN_005f7a20(piVar5);
        iVar2 = FUN_005f3220(piVar5,local_4,local_8);
        if (iVar2 != 0) {
          FUN_005f7190(piVar5,iVar2,local_8,0,0);
        }
        FUN_005d0f70(&local_8);
        FUN_005d0f70(&local_4);
        if (iVar2 != 0) {
          local_10 = local_10 + 1;
          iVar2 = FUN_005f46e0();
          if (iVar2 != 0) break;
        }
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
  bVar6 = true;
  iVar2 = DAT_006596bc;
  goto joined_r0x005f6a5b;
}


