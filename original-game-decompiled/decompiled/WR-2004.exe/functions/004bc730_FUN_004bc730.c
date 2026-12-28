
/* ==== FUN_004bc730 @ 004bc730 ==== 
 * signature: undefined FUN_004bc730(void)
 * body: 004bc730-004bc7f7
 */

int __thiscall FUN_004bc730(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  if ((*(char *)(param_1 + 0xe) == '\0') &&
     ((*(int *)(param_2 + 0x30) == 2 || (*(int *)(param_2 + 0x30) == 3)))) {
    piVar1 = *(int **)(param_2 + 0x6c);
    uVar7 = *(undefined4 *)(param_2 + 0x28);
    if (piVar1 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00658890) {
          bVar2 = 1;
          goto LAB_004bc785;
        }
      }
      bVar2 = 0;
LAB_004bc785:
      if ((-(uint)bVar2 & (uint)piVar1) != 0) {
        FUN_0049be90(-(uint)bVar2 & (uint)piVar1,uVar7,1);
        uVar7 = 0xffffffff;
        pcVar6 = s_ChunkNumber_00636244;
        puVar5 = &DAT_00633f2c;
        FUN_0049c1f0(0);
        iVar4 = FUN_00477a00(puVar5,pcVar6,uVar7);
        if ((iVar4 != -1) &&
           ((iVar4 < 0 || ((int)(uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0xc) <= iVar4)))) {
          iVar4 = -1;
        }
        FUN_0049c1c0();
        return iVar4;
      }
    }
  }
  return -1;
}


