
/* ==== FUN_004177b8 @ 004177b8 ==== 
 * signature: undefined __register FUN_004177b8(int param_1)
 * body: 004177b8-004177e7
 */

void FUN_004177b8(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_00416c18(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00449598 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x18) * 2));
  return;
}


