
/* ==== FUN_00414316 @ 00414316 ==== 
 * signature: undefined FUN_00414316(void)
 * body: 00414316-00414317
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00414316(int param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  byte bVar6;
  byte bVar7;
  uint in_EAX;
  uint uVar8;
  undefined *puVar9;
  char *unaff_EBX;
  byte in_AF;
  byte bVar5;
  
  unaff_EBX[-0x6dffbec2] = unaff_EBX[-0x6dffbec2] + (char)param_1 + '\x01';
  *(char *)(param_1 + 0x24004140) = *(char *)(param_1 + 0x24004140) + (char)unaff_EBX;
  bVar4 = (byte)(in_EAX & 0xffffff3e);
  bVar3 = 9 < (bVar4 & 0xf) | in_AF;
  bVar5 = bVar4 + bVar3 * -6 & 0xf;
  *unaff_EBX = *unaff_EBX + (char)((uint)(param_1 + 3) >> 8);
  bVar4 = 9 < bVar5 | bVar3;
  bVar6 = bVar5 + bVar4 * -6 & 0xf;
  *param_2 = *param_2 + (char)((uint)param_2 >> 8);
  bVar5 = 9 < bVar6 | bVar4;
  bVar7 = bVar6 + bVar5 * -6 & 0xf;
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)((uint)unaff_EBX >> 8);
  bVar6 = 9 < bVar7 | bVar5;
  uVar8 = CONCAT31((int3)(in_EAX >> 8),bVar7 + bVar6 * -6) & 0xffff000f;
  pcVar1 = (char *)(CONCAT22((short)(uVar8 >> 0x10),
                             CONCAT11(((((char)((in_EAX & 0xffffff3e) >> 8) - bVar3) - bVar4) -
                                      bVar5) - bVar6,(char)uVar8)) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  piVar2 = *(int **)(param_1 + 0x272);
  if (piVar2 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x94))(1);
    return;
  }
  puVar9 = (undefined *)(**(code **)(*piVar2 + 0x44))();
  do {
    if (puVar9 == (undefined *)0x0) {
      bVar3 = 0;
LAB_00414366:
      (**(code **)(*(int *)(-(uint)bVar3 & (uint)piVar2) + 0x94))(1);
      return;
    }
    if (puVar9 == &DAT_006645a8) {
      bVar3 = 1;
      goto LAB_00414366;
    }
    puVar9 = *(undefined **)(puVar9 + 4);
  } while( true );
}


