
/* ==== FUN_004d1330 @ 004d1330 ==== 
 * signature: undefined FUN_004d1330(void)
 * body: 004d1330-004d1542
 */

void FUN_004d1330(int param_1,undefined4 param_2,int *param_3,char param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined2 local_8;
  uint local_6;
  
  local_14 = FUN_0047a9c0(s_count_00643714,0);
  piVar2 = param_3;
  iVar6 = 0;
  if (0 < local_14) {
    do {
      FUN_004774b0(&local_18,s__s__d_00642528,s_particlesystem_00645814,iVar6);
      FUN_0047aa70(&param_1,local_18 + 6,&DAT_0063f704);
      FUN_00479e00(local_1c,param_1 + 6,s_inifile_0064580c,&DAT_006633a4);
      FUN_00478090(local_1c);
      FUN_004dcef0();
      if (param_4 != '\0') {
        local_20 = 2;
        FUN_004b6b50(&local_20);
        FUN_004d10d0(3,1);
        FUN_00479e00(&param_3,param_1 + 6,s_Wheels_00645804,&DAT_006633a4);
        if (*(short *)((int)param_3 + 2) != 0) {
          FUN_004d11d0(&param_3,1);
        }
        FUN_004780a0();
      }
      uVar3 = (uint)*(ushort *)(piVar2 + 1);
      if ((uint)*(ushort *)((int)piVar2 + 6) < uVar3 + 1) {
        uVar5 = uVar3;
        if (*(ushort *)(piVar2 + 1) < 2) {
          uVar5 = 1;
        }
        local_20 = uVar5 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
          local_20 = (uint)DAT_0063fdc4;
        }
        iVar4 = FUN_004c3160(&local_20);
        FUN_004e3280(*piVar2,*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 0xc,iVar4);
        FUN_0047bb80(*piVar2,(uint)*(ushort *)((int)piVar2 + 6) * 0xc);
        *piVar2 = iVar4;
        *(undefined2 *)((int)piVar2 + 6) = (undefined2)local_20;
      }
      puVar1 = (undefined1 *)(*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 0xc);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_10[0];
        FUN_00478090(local_10);
        FUN_004e2f60(&local_c);
      }
      *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
      FUN_0047bb80(local_c,(local_6 & 0xffff) << 2);
      local_8 = 0;
      local_6 = local_6 & 0xffff0000;
      local_c = 0;
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_14);
  }
  return;
}


