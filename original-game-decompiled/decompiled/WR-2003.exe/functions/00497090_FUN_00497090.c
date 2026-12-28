
/* ==== FUN_00497090 @ 00497090 ==== 
 * signature: undefined FUN_00497090(void)
 * body: 00497090-0049727f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00497090(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  FUN_004959e0();
  FUN_004959e0();
  FUN_004959e0();
  FUN_004959e0();
  FUN_004959e0();
  FUN_004959e0();
  FUN_004959e0(s____Gravity___f__f__f____0064106c,(double)*(float *)(iVar6 + 0xb4),
               (double)*(float *)(iVar6 + 0xb8),(double)*(float *)(iVar6 + 0xbc));
  FUN_004959e0();
  uVar7 = (uint)*(ushort *)(param_1 + 0x1c);
  FUN_004959e0(s____Object_List_Count____d____0064104c,uVar7);
  iVar6 = 0;
  if (uVar7 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
      piVar4 = *(int **)(iVar1 + 0xc);
      if (piVar4 == (int *)0x0) {
        FUN_00559778();
        FUN_0055bc1f();
        FUN_004959e0();
      }
      else {
        iVar1 = *piVar4;
        FUN_00559778();
        uVar5 = FUN_0055bc1f();
        FUN_004959e0(s____Object___d_____s_uses_geometr_00641010,iVar6,uVar3,iVar1 + 6,iVar2 + 0x84,
                     uVar5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar7);
  }
  FUN_004959e0();
  uVar7 = (uint)*(ushort *)(param_1 + 0x44);
  FUN_004959e0(s____Geometry_List_Count____d____00640fac,uVar7);
  iVar6 = 0;
  if (uVar7 != 0) {
    do {
      FUN_004959e0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar7);
  }
  FUN_004959e0();
  uVar7 = (uint)*(ushort *)(param_1 + 0x58);
  FUN_004959e0(s____Material_List_Count____d____00640f70,uVar7);
  iVar6 = 0;
  if (uVar7 != 0) {
    do {
      FUN_004959e0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar7);
  }
  return;
}


