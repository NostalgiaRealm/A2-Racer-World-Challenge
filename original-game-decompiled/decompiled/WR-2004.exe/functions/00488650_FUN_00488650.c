
/* ==== FUN_00488650 @ 00488650 ==== 
 * signature: undefined FUN_00488650(void)
 * body: 00488650-0048869a
 */

undefined4 __thiscall FUN_00488650(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = FUN_0047aa40(*(int *)(*(int *)(param_1 + 8) + iVar2 * 8) + 6,*param_2 + 6);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar2 * 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return 0;
}


