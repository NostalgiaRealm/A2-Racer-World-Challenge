
/* ==== FUN_0057567a @ 0057567a ==== 
 * signature: undefined FUN_0057567a(void)
 * body: 0057567a-0057567f
 */

void __fastcall FUN_0057567a(char param_1,int param_2)

{
  uint in_EAX;
  int unaff_EBX;
  
  do {
    *(undefined1 *)((in_EAX | 0x85) + 0x48 + param_2) = 0;
    in_EAX = CONCAT31((int3)(in_EAX >> 8),(char)(in_EAX | 0x85)) | 0x8b;
    param_1 = param_1 + '\x01';
    *(char *)(unaff_EBX + 0x48b1051) = *(char *)(unaff_EBX + 0x48b1051) + param_1;
    *(byte *)(unaff_EBX + -0x3fcc3d00) = *(byte *)(unaff_EBX + -0x3fcc3d00) | 0xc3;
  } while( true );
}


