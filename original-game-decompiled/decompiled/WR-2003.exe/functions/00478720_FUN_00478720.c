
/* ==== FUN_00478720 @ 00478720 ==== 
 * signature: undefined FUN_00478720(void)
 * body: 00478720-00478961
 */

undefined4 * __thiscall FUN_00478720(int *param_1,int param_2,char param_3)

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
  cVar2 = FUN_004789a0(param_2,&param_2);
  if ((cVar2 == '\0') ||
     (puVar3 = *(undefined4 **)(param_1[5] + param_2 * 4), puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00478b90(iVar7);
      *puVar3 = &PTR_FUN_006178a8;
    }
    iVar4 = FUN_0047b7a0(iVar7,&param_2);
    if (((char)param_2 == '\0') || (iVar4 < 0)) {
      FUN_00477f20();
      FUN_0047d430(puVar3 + 3);
      cVar2 = FUN_004791f0(&local_c);
      if (cVar2 == '\0') {
        FUN_00478130(&DAT_006633a4);
        FUN_0047d4a0();
        if (param_3 == '\0') {
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          FUN_004780a0();
          return (undefined4 *)0x0;
        }
      }
      else {
        FUN_004780e0(local_8);
        FUN_0047d4a0();
      }
      iVar4 = 0;
      if (*(short *)(puVar3 + 5) != 0) {
        do {
          iVar6 = __strcmpi((char *)(**(int **)(puVar3[4] + iVar4 * 4) + 6),
                            s_CDaviIniFileSystem_0063fcb8);
          if (iVar6 == 0) {
            uVar5 = *(undefined4 *)(puVar3[4] + iVar4 * 4);
            goto LAB_00478871;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar3 + 5));
      }
      uVar5 = 0;
LAB_00478871:
      cVar2 = FUN_00479840(uVar5,&DAT_0063fcb0,0);
      if (cVar2 != '\0') {
        iVar4 = FUN_00423d90(0x10);
        if (iVar4 == 0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          local_c = (undefined4 *)FUN_0047d2b0(iVar7,&param_2);
        }
        if (local_c != (undefined4 *)0x0) {
          local_c[1] = local_c[1] + 1;
        }
        iVar7 = FUN_0047b7a0(iVar7,&param_3);
        if (((char)param_1[4] == '\0') || (param_3 == '\0')) {
          FUN_0047b860(*param_1 + iVar7 * 4,1,&local_c);
        }
        if (local_c != (undefined4 *)0x0) {
          iVar7 = local_c[1];
          local_c[1] = iVar7 + -1;
          if ((iVar7 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
            (**(code **)*local_c)(1);
          }
        }
      }
    }
    else {
      uVar5 = FUN_0047d3b0(&param_3);
      FUN_0047d6d0(uVar5);
      FUN_004791f0(&local_c);
      FUN_0047d420();
    }
    FUN_004780a0();
    if ((uint)*(ushort *)((int)param_1 + 0x1a) < *(ushort *)(param_1 + 6) + 1) {
      uVar5 = FUN_00558420(*(ushort *)(param_1 + 6) + 1);
      FUN_0048de20(uVar5);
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


