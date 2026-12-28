
/* ==== FUN_004c4050 @ 004c4050 ==== 
 * signature: undefined FUN_004c4050(void)
 * body: 004c4050-004c40cd
 */

void __thiscall FUN_004c4050(int param_1,undefined4 param_2,undefined4 param_3)

{
  float unaff_EBX;
  undefined4 unaff_ESI;
  int iVar1;
  undefined4 local_10;
  float fStack_c;
  undefined4 *puStack_4;
  
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 4) + 8))(&local_10,param_3);
  iVar1 = 1;
  if (1 < *(ushort *)(param_1 + 8)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 8))(&local_10,param_3);
      if (unaff_EBX < fStack_c) {
        unaff_ESI = local_10;
        unaff_EBX = fStack_c;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  *puStack_4 = unaff_ESI;
  puStack_4[1] = unaff_EBX;
  return;
}


