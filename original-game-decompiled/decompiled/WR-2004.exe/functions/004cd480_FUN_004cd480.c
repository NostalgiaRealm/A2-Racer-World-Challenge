
/* ==== FUN_004cd480 @ 004cd480 ==== 
 * signature: undefined FUN_004cd480(void)
 * body: 004cd480-004cd685
 */

void FUN_004cd480(int param_1,undefined4 param_2,int *param_3,char param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined2 local_4;
  ushort local_2;
  
  local_10 = FUN_00478670(s_count_006353c0,0);
  piVar2 = param_3;
  iVar6 = 0;
  if (0 < local_10) {
    do {
      FUN_00475330(&local_14,s__s__d_0063420c,s_particlesystem_00637428,iVar6);
      FUN_00478720(&param_1,local_14 + 6,&DAT_00631468);
      FUN_00477af0(local_18,param_1 + 6,s_inifile_00637420,&DAT_00654ebc);
      FUN_00475e60(local_18);
      FUN_004bdac0();
      if (param_4 != '\0') {
        local_1c = 2;
        FUN_00495670(&local_1c);
        FUN_004cd230(3,1);
        FUN_00477af0(&param_3,param_1 + 6,s_Wheels_00637418,&DAT_00654ebc);
        if (*(short *)((int)param_3 + 2) != 0) {
          FUN_004cd320(&param_3,1);
        }
        FUN_00475e70();
      }
      uVar3 = (uint)*(ushort *)(piVar2 + 1);
      if ((uint)*(ushort *)((int)piVar2 + 6) < uVar3 + 1) {
        uVar5 = uVar3;
        if (uVar3 < 2) {
          uVar5 = 1;
        }
        local_1c = uVar3 + uVar5;
        if ((uint)DAT_00631b00 < uVar3 + uVar5) {
          local_1c = (uint)DAT_00631b00;
        }
        iVar4 = FUN_004ded50(&local_1c);
        FUN_004dee80(*piVar2,*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 0xc,iVar4);
        FUN_00479a20(*piVar2,(uint)*(ushort *)((int)piVar2 + 6) * 0xc);
        *piVar2 = iVar4;
        *(undefined2 *)((int)piVar2 + 6) = (undefined2)local_1c;
      }
      puVar1 = (undefined1 *)(*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 0xc);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_c[0];
        FUN_00475e60(local_c);
        FUN_004de060(&local_8);
      }
      *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
      FUN_00479a20(local_8,(uint)local_2 << 2);
      local_4 = 0;
      local_2 = 0;
      local_8 = 0;
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_10);
  }
  return;
}


