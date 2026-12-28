
/* ==== FUN_00572a20 @ 00572a20 ==== 
 * signature: undefined FUN_00572a20(void)
 * body: 00572a20-00572a3d
 */

uint __thiscall FUN_00572a20(int param_1,int param_2)

{
  return ((&DAT_0064376c)[param_2] & *(uint *)(param_1 + 0x18)) >>
         ((byte)(&DAT_0064377c)[param_2] & 0x1f);
}


