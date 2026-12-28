
/* ==== FUN_004764b0 @ 004764b0 ==== 
 * signature: undefined FUN_004764b0(void)
 * body: 004764b0-004766e1
 */

undefined4 * __thiscall FUN_004764b0(int *param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_c;
  undefined1 local_8 [8];
  
  iVar7 = param_2;
  cVar2 = FUN_00476720(param_2,&param_2);
  if ((cVar2 == '\0') ||
     (puVar3 = *(undefined4 **)(param_1[5] + param_2 * 4), puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004768c0(iVar7);
      *puVar3 = &PTR_FUN_0060b8d0;
    }
    iVar4 = FUN_004793d0(iVar7,&param_2);
    if (((char)param_2 == '\0') || (iVar4 < 0)) {
      FUN_00475cf0();
      FUN_0047b490(puVar3 + 3);
      cVar2 = FUN_00476ee0(&local_c);
      if (cVar2 == '\0') {
        FUN_00475f00(&DAT_00654ebc);
        FUN_0047b500();
        if (param_3 == '\0') {
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          FUN_00475e70();
          return (undefined4 *)0x0;
        }
      }
      else {
        FUN_00475eb0(local_8);
        FUN_0047b500();
      }
      iVar4 = 0;
      if (*(short *)(puVar3 + 5) != 0) {
        do {
          iVar6 = __strcmpi((char *)(**(int **)(puVar3[4] + iVar4 * 4) + 6),
                            s_CDaviIniFileSystem_006319f8);
          if (iVar6 == 0) {
            uVar5 = *(undefined4 *)(puVar3[4] + iVar4 * 4);
            goto LAB_004765fb;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar3 + 5));
      }
      uVar5 = 0;
LAB_004765fb:
      cVar2 = FUN_00477520(uVar5,&DAT_006319f0,0);
      if (cVar2 != '\0') {
        iVar4 = thunk_FUN_00479a60(0x10);
        if (iVar4 == 0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          local_c = (undefined4 *)FUN_0047b310(iVar7,&param_2);
        }
        if (local_c != (undefined4 *)0x0) {
          local_c[1] = local_c[1] + 1;
        }
        iVar7 = FUN_004793d0(iVar7,&param_3);
        if (((char)param_1[4] == '\0') || (param_3 == '\0')) {
          FUN_004796e0(*param_1 + iVar7 * 4,1,&local_c);
        }
        if (local_c != (undefined4 *)0x0) {
          iVar7 = local_c[1];
          local_c[1] = iVar7 + -1;
          if (iVar7 + -1 == 0) {
            local_c[1] = -1;
            (**(code **)*local_c)(1);
          }
        }
      }
    }
    else {
      uVar5 = FUN_0047b410(&param_3);
      FUN_0047b700(uVar5);
      FUN_00476ee0(&local_c);
      FUN_0047b480();
    }
    FUN_00475e70();
    if ((uint)*(ushort *)((int)param_1 + 0x1a) < *(ushort *)(param_1 + 6) + 1) {
      uVar5 = FUN_004bf5f0(*(ushort *)(param_1 + 6) + 1);
      FUN_0048bc30(uVar5);
    }
    puVar1 = (undefined4 *)(param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    *(short *)(param_1 + 6) = (short)param_1[6] + 1;
    puVar3[2] = param_1;
  }
  return puVar3;
}


